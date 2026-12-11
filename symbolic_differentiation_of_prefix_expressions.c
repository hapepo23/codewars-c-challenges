/*
2 kyu
Symbolic differentiation of prefix expressions
https://www.codewars.com/kata/584daf7215ac503d5a0001ae
*/

#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
  char op[8];
  double value;
  struct Node* a;
  struct Node* b;
  struct Node* next_alloc;
} Node;

typedef struct {
  char* s;
  size_t len;
  size_t cap;
} Buffer;

static Node* allocated = NULL;
static const char* src;

static Node* new_node(void) {
  Node* n = calloc(1, sizeof(Node));
  if (!n)
    abort();
  n->next_alloc = allocated;
  allocated = n;
  return n;
}

static void free_arena(void) {
  while (allocated) {
    Node* n = allocated;
    allocated = n->next_alloc;
    free(n);
  }
}

static Node* number(double v) {
  Node* n = new_node();
  n->value = v;
  return n;
}

static Node* variable(void) {
  Node* n = new_node();
  strcpy(n->op, "x");
  return n;
}

static Node* operation(const char* op, Node* a, Node* b) {
  Node* n = new_node();
  strcpy(n->op, op);
  n->a = a;
  n->b = b;
  return n;
}

static int is_num(const Node* n) {
  return n && n->op[0] == '\0';
}

static int is_zero(const Node* n) {
  return is_num(n) && n->value == 0;
}

static int is_one(const Node* n) {
  return is_num(n) && n->value == 1;
}

static Node* copy(const Node* n) {
  if (!n)
    return NULL;
  Node* r = new_node();
  strcpy(r->op, n->op);
  r->value = n->value;
  r->a = copy(n->a);
  r->b = copy(n->b);
  return r;
}

static int equal(const Node* a, const Node* b) {
  if (!a || !b)
    return a == b;
  if (strcmp(a->op, b->op))
    return 0;
  if (is_num(a) && a->value != b->value)
    return 0;
  return equal(a->a, b->a) && equal(a->b, b->b);
}

static void spaces(void) {
  while (isspace((unsigned char)*src))
    ++src;
}

static Node* parse(void) {
  spaces();
  if (*src == '(') {
    ++src;
    spaces();
    char op[8] = {0};
    int i = 0;
    while (*src && !isspace((unsigned char)*src) && *src != ')') {
      if (i < 7)
        op[i++] = *src;
      ++src;
    }
    spaces();
    Node* a = parse();
    spaces();
    Node* b = NULL;
    if (*src != ')')
      b = parse();
    spaces();
    if (*src == ')')
      ++src;
    return operation(op, a, b);
  }
  if (*src == 'x') {
    ++src;
    return variable();
  }
  char* end;
  double v = strtod(src, &end);
  if (end == src)
    return number(0);
  src = end;
  return number(v);
}

static Node* simplify(Node* n) {
  if (!n || is_num(n) || !strcmp(n->op, "x"))
    return n;
  n->a = simplify(n->a);
  if (n->b)
    n->b = simplify(n->b);
  Node* a = n->a;
  Node* b = n->b;

  /* Addition */
  if (!strcmp(n->op, "+")) {
    if (is_zero(a))
      return b;
    if (is_zero(b))
      return a;
    if (is_num(a) && is_num(b))
      return number(a->value + b->value);
  }

  /* Subtraction */
  if (!strcmp(n->op, "-")) {
    if (is_zero(b))
      return a;
    if (is_zero(a))
      return simplify(operation("*", number(-1), b));
    if (equal(a, b))
      return number(0);
    if (is_num(a) && is_num(b))
      return number(a->value - b->value);
  }

  /* Multiplication */
  if (!strcmp(n->op, "*")) {
    if (is_zero(a) || is_zero(b))
      return number(0);
    if (is_one(a))
      return b;
    if (is_one(b))
      return a;
    if (is_num(a) && is_num(b))
      return number(a->value * b->value);
    /* c * (d * x) => (c*d) * x */
    if (is_num(a) && !is_num(b) && !strcmp(b->op, "*") && is_num(b->a)) {
      return simplify(
          operation("*", number(a->value * b->a->value), copy(b->b)));
    }
    /* (d * x) * c => (c*d) * x */
    if (is_num(b) && !is_num(a) && !strcmp(a->op, "*") && is_num(a->a)) {
      return simplify(
          operation("*", number(b->value * a->a->value), copy(a->b)));
    }
  }

  /* Division */
  if (!strcmp(n->op, "/")) {
    if (is_zero(a))
      return number(0);
    if (is_one(b))
      return a;
    if (is_num(a) && is_num(b) && b->value != 0)
      return number(a->value / b->value);
  }

  /* Power */
  if (!strcmp(n->op, "^")) {
    if (is_zero(b))
      return number(1);
    if (is_one(b))
      return a;
    if (is_one(a))
      return number(1);
    if (is_num(a) && is_num(b)) {
      double r = pow(a->value, b->value);
      if (isfinite(r))
        return number(r);
    }
  }

  return n;
}

static Node* diffnode(const Node* n) {
  if (is_num(n))
    return number(0);
  if (!strcmp(n->op, "x"))
    return number(1);
  Node* u = n->a;
  Node* v = n->b;
  Node* du = diffnode(u);
  Node* dv = v ? diffnode(v) : NULL;

  /* Addition */
  if (!strcmp(n->op, "+"))
    return operation("+", du, dv);

  /* Subtraction */
  if (!strcmp(n->op, "-"))
    return operation("-", du, dv);

  /* Product rule: u'v + uv' */
  if (!strcmp(n->op, "*")) {
    return operation("+", operation("*", du, copy(v)),
                     operation("*", copy(u), dv));
  }

  /* Quotient rule: (u'v - uv') / v^2 */
  if (!strcmp(n->op, "/")) {
    return operation("/",
                     operation("-", operation("*", du, copy(v)),
                               operation("*", copy(u), dv)),
                     operation("^", copy(v), number(2)));
  }

  /* Power rule for constant exponent */
  if (!strcmp(n->op, "^") && is_num(v)) {
    double exponent = v->value;
    return operation("*",
                     operation("*", number(exponent),
                               operation("^", copy(u), number(exponent - 1))),
                     du);
  }

  /* General power rule */
  if (!strcmp(n->op, "^")) {
    return operation(
        "*", copy(n),
        operation("+", operation("*", dv, operation("ln", copy(u), NULL)),
                  operation("*", copy(v), operation("/", du, copy(u)))));
  }

  /* cos(u)' = -1 * (u' * sin(u)) */
  if (!strcmp(n->op, "cos")) {
    return operation("*", number(-1),
                     operation("*", du, operation("sin", copy(u), NULL)));
  }

  /* sin(u)' = u' * cos(u) */
  if (!strcmp(n->op, "sin")) {
    return operation("*", du, operation("cos", copy(u), NULL));
  }

  /* tan(u)' = u' * (1 + tan(u)^2) */
  if (!strcmp(n->op, "tan")) {
    return operation(
        "*", du,
        operation("+", number(1),
                  operation("^", operation("tan", copy(u), NULL), number(2))));
  }

  /* exp(u)' = u' * exp(u) */
  if (!strcmp(n->op, "exp")) {
    return operation("*", du, operation("exp", copy(u), NULL));
  }

  /* ln(u)' = u' / u */
  if (!strcmp(n->op, "ln")) {
    return operation("/", du, copy(u));
  }

  return number(0);
}

static void append(Buffer* b, const char* s) {
  size_t len = strlen(s);
  if (b->len + len + 1 > b->cap) {
    size_t cap = (b->len + len + 1) * 2;
    char* p = realloc(b->s, cap);
    if (!p)
      abort();
    b->s = p;
    b->cap = cap;
  }
  memcpy(b->s + b->len, s, len + 1);
  b->len += len;
}

static void printnode(Buffer* b, const Node* n) {
  char tmp[64];
  if (is_num(n)) {
    snprintf(tmp, sizeof(tmp), "%.15g", n->value);
    append(b, tmp);
    return;
  }
  if (!strcmp(n->op, "x")) {
    append(b, "x");
    return;
  }
  append(b, "(");
  append(b, n->op);
  append(b, " ");
  printnode(b, n->a);
  if (n->b) {
    append(b, " ");
    printnode(b, n->b);
  }
  append(b, ")");
}

const char* diff(const char* input) {
  enum { BUFFER_COUNT = 16 };
  static char* buffers[BUFFER_COUNT];
  static unsigned index = 0;
  src = input;
  Node* tree = parse();
  Node* result = simplify(diffnode(tree));
  Buffer b = {0};
  printnode(&b, result);
  if (!b.s) {
    b.s = calloc(1, 1);
    if (!b.s)
      abort();
  }
  free_arena();
  index = (index + 1) % BUFFER_COUNT;
  free(buffers[index]);
  buffers[index] = b.s;
  return buffers[index];
}

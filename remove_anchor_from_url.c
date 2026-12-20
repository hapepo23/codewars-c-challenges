/*
7 kyu
Remove anchor from URL
https://www.codewars.com/kata/51f2b4448cadf20ed0000386
*/

char* remove_url_anchor(const char* url_in) {
  extern char* strdup(const char*);
  char* result = strdup(url_in);
  char* p = result;
  while (*p) {
    if (*p == '#') {
      *p = '\0';
      break;
    }
    p++;
  }
  return result;
}

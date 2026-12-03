/*
7 kyu
ToLeetSpeak
https://www.codewars.com/kata/57c1ab3949324c321600013f
*/

char* toLeetSpeak(char* speak) {
  char* p = speak;
  while (*p) {
    switch (*p) {
      case 'A':
        *p = '@';
        break;
      case 'B':
        *p = '8';
        break;
      case 'C':
        *p = '(';
        break;
      case 'E':
        *p = '3';
        break;
      case 'G':
        *p = '6';
        break;
      case 'H':
        *p = '#';
        break;
      case 'I':
        *p = '!';
        break;
      case 'L':
        *p = '1';
        break;
      case 'O':
        *p = '0';
        break;
      case 'S':
        *p = '$';
        break;
      case 'T':
        *p = '7';
        break;
      case 'Z':
        *p = '2';
        break;
    }
    p++;
  }
  return speak;
}

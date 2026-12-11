// The string functions of Cerberus's C library (runtime/libc/src/string.c):
// strncmp compares as unsigned char (7.24.4#1) and at most n characters, none
// for n = 0 (7.24.4.4#2); strncpy writes exactly n characters, none for n = 0
// (7.24.2.4#2). Run with the library (a *.libc.c test).
#include <string.h>

int main(void)
{
  char d[6] = "vwxyz";
  int r = 0;

  if (!(strncmp("\x80", "\x01", 1) > 0)) r |= 1;
  if (!(strncmp("a\x01", "a\xff", 2) < 0)) r |= 2;
  if (strncmp("a", "b", 0) != 0) r |= 4;
  if (strncmp("abc", "abd", 2) != 0) r |= 8;
  if (!(strncmp("abc", "abd", 3) < 0)) r |= 16;
  if (!(strncmp("ab", "abc", 5) < 0)) r |= 32;
  if (strncmp("abc", "abc", 10) != 0) r |= 64;
  /* strcmp and memcmp already compared as unsigned char */
  if (!(strcmp("\x80", "\x01") > 0)) r |= 128;
  if (!(memcmp("\x80", "\x01", 1) > 0)) r |= 256;

  strncpy(d, "ab", 0);           /* writes nothing */
  if (d[0] != 'v') r |= 512;
  strncpy(d, "ab", 4);           /* "ab" and two null characters */
  if (memcmp(d, "ab\0\0z", 6) != 0) r |= 1024;
  strncpy(d, "abcdefg", 3);      /* no null character */
  if (memcmp(d, "abc\0z", 6) != 0) r |= 2048;
  return r;
}

// The value of a character constant with an encoding prefix (L, u, U), and of an
// element of a wide string literal, is that of its escape sequence in the type
// wchar_t, char16_t or char32_t, not first converted to char (§6.4.4.4#9, #11;
// §6.4.5#6). wchar_t is a 32-bit signed int in this implementation.
#include <stdio.h>
#include <stddef.h>
int main(void) {
  const wchar_t *ws = L"\x100\400a";
  printf("%d %d %d %d\n", (int)L'\400', (int)L'\x100', (int)u'\x100', (int)U'\x100');
  printf("%d %d %d %d\n", (int)L'\xFFFFFFFF', (int)u'\xFFFF', (int)u'\777', (int)L'a');
  printf("%d %d %d %d\n", (int)ws[0], (int)ws[1], (int)ws[2], (int)ws[3]);
  // a plain character constant is still a char value (§6.4.4.4#10)
  return '\xFF' == -1 && '\400' == 0 ? 0 : 1;
}

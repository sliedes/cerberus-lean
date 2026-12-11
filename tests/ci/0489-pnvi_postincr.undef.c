// With PNVI-ae-udi: p++ past one past the end of an allocated object is
// undefined (STD §6.5.6#8)
#include <stdlib.h>

int main(void)
{
  int *a = malloc(2 * sizeof(int));
  if (!a)
    return 1;
  int *p = a + 2;
  p++;
  free(a);
  return 0;
}

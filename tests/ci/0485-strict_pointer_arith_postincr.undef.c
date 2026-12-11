// With strict_pointer_arith: p++ from one past the end of an array is
// undefined (STD §6.5.6#8), even if the result is never used
int main(void)
{
  int a[2] = {1, 2};
  int *p = a + 2;
  p++;
  return 0;
}

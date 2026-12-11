// With strict_pointer_arith: p-- from the first element of an array is
// undefined (STD §6.5.6#8)
int main(void)
{
  int a[2] = {1, 2};
  int *p = a;
  p--;
  return 0;
}

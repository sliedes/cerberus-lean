// With strict_pointer_arith: a non-array object is an array of length one
// (STD §6.5.6#7), so a second p++ is undefined
int main(void)
{
  int x = 1;
  int *p = &x;
  p++;
  p++;
  return 0;
}

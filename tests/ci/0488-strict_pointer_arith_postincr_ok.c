// With strict_pointer_arith: walking to one past the end and back, by
// postfix ++ and --, is defined (STD §6.5.6#8)
int main(void)
{
  int a[2] = {1, 2};
  int s = 0;
  for (int *p = a; p != a + 2; p++)
    s += *p;
  int *q = a + 2;
  q--;
  q--;
  int x = 3;
  int *r = &x;
  r++;
  r--;
  return s + *q + *r - 7;
}

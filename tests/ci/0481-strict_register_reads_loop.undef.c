// With the switch strict_register_reads: x is a new object, uninitialised,
// on each iteration (STD §6.2.4#6), so the second iteration reads it before
// any assignment (STD §6.3.2.1#2)
int main(void)
{
  int r = 0;
  for (int i = 0; i < 2; i++) {
    int x;
    if (i == 0)
      x = 1;
    else
      r = x;
  }
  return r;
}

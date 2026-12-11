// With the switch strict_register_reads: x++ reads x (STD §6.3.2.1#2)
int main(void)
{
  int x;
  x++;
  return 0;
}

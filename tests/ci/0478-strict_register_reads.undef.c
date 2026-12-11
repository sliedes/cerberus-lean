// With the switch strict_register_reads: reading an automatic object that is
// never address-taken before any assignment to it is undefined (STD §6.3.2.1#2)
int main(void)
{
  int x;
  return x;
}

// With the switch strict_register_reads: the struct member s.b has had no
// assignment, and the address of s is never taken (STD §6.3.2.1#2)
struct S { int a, b; };

int main(void)
{
  struct S s;
  s.a = 1;
  return s.b;
}

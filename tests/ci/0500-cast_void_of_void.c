// A cast to void of an expression that already has type void (§6.5.4#2, §6.3.2.2#1).
void f(void) {}
int g(int x) { return x; }
int main(void) {
  int n = 0;
  (void)f();
  (void)(void)0;
  (void)(void)(void)g(1);
  (void)(n ? f() : f());
  (void)(f(), f());
  for ((void)f(); n < 2; (void)(void)n++)
    (void)f();
  return n - 2;
}

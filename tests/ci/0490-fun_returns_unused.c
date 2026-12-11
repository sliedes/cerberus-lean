// Reaching the } that terminates a non-void function is undefined only if the
// value of the function call is used by the caller (§6.9.1#12). None of the
// calls below uses the value, so this program is defined.
int f(int x) {
  if (x)
    return 1;
} // reached when x is 0

int g() {
} // no prototype

int (*fp)(int) = f;

int main(void) {
  f(0);              // expression statement
  (void)f(0);        // cast to void (§6.3.2.2#1)
  f(0), f(0);        // left operand of a comma (§6.5.17#2), and an expression statement
  fp(0);             // through a function pointer
  g();               // call without a prototype
  return f(1) - 1;   // the value is used, but this call returns
}

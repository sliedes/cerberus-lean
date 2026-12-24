// As 0490, for functions that jump before they reach the } (§6.9.1#12). Only
// the value of the call in question counts, so this program is defined.
struct s { int a, b; };

int loop(int n) {
  int i;
  for (i = 0; i < n; i++)
    if (i == 7)
      return i;
}

struct s label(int n) {
  if (n)
    goto l;
l: ;
}

int rec(int n) {
  int i;
  for (i = 0; i < n; i++) ;
  if (n > 0)
    rec(n - 1); // reaches the } or returns, and the value is not used
  else
    return 1;
  if (n == 2)
    return 5;
}

int main(void) {
  loop(3);
  loop(9);
  (void)label(0), label(1);
  return rec(2) - 5 + loop(9) - 7;
}

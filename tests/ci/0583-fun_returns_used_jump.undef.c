// The value of the call of f is not used, but f uses the value of its call of
// g, which reaches the } after a loop (§6.9.1#12).
int g(int n) {
  while (n > 0)
    n--;
}

int f(int n) {
  while (n > 0)
    n--;
  if (g(3))
    n = 1;
}

int main(void) {
  f(3);
}

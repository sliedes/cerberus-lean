// The value of the right operand of a comma is the value of the comma
// expression, so here the value of the call is used (§6.9.1#12).
int f(void) {
}

int main(void) {
  int y = (0, f());
  return y;
}

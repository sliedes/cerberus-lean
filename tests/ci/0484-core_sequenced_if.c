// An if statement followed by other statements: in the Core printed by
// --pp=core the if must be parenthesised, or the statements after it read back
// as part of its else branch (see run-core.sh).
int main(void) {
  int x = 0, y = 0;
  if (x) { x = 1; }
  while (y < 3) { if (y == 1) { x += 2; } y++; }
  { int z = y; x += z; }
  return x - 5;
}

// Identifiers that are Core keywords: the Core printed by --pp=core must read
// back (see run-core.sh).
struct of { int end; int load[2]; };
int in;
static int store(int then) { return then + 1; }
int main(void) {
  struct of run;
  run.end = 1; run.load[1] = 3;
  int (*save)(int) = store;
  in = save(run.end);
  return in + run.load[1] - 5;
}

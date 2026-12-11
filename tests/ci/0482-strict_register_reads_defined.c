// With the switch strict_register_reads: the reads of uninitialised objects
// that STD §6.3.2.1#2 does not make undefined still give unspecified values
#include <stdlib.h>

struct S { int arr[2]; int b; };

static int f(int p)
{
  // a parameter is initialised by the call
  return p;
}

int main(void)
{
  // the address is taken (here after the read)
  int a;
  int ra = a;
  int *pa = &a;
  (void)pa;

  // the address of a member is taken
  struct S s1;
  int *pb = &s1.b;
  (void)pb;
  int rb = s1.b;

  // an array decays
  int arr[2];
  int rarr = arr[0];

  // a member array decays
  struct S s2;
  int rs2 = s2.b;
  int rs2a = s2.arr[0];

  // allocated storage
  int *pm = malloc(sizeof(int));
  int rm = pm ? *pm : 0;
  free(pm);

  // static storage
  static int st;

  // assigned (on the path taken) before the read
  int c;
  if (st == 0)
    c = 1;

  // a struct with a member assigned, read whole
  struct { int x, y; } t1, t2;
  t1.x = 1;
  t2 = t1;

  // with an initialiser
  int d = a;

  (void)ra; (void)rb; (void)rarr; (void)rs2; (void)rs2a; (void)rm; (void)d;
  return f(st) + c - t2.x;
}

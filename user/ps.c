#include "kernel/types.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  printf("name     pid     state\n");
  printf("---------------------------\n");
  crsp();
  exit(0);
}

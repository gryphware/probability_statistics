#include "markovChain.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

  char *state[] = {"ROCK", "PAPER", "SCISSOR"};
  enum things first = ROCK;

  srand((unsigned int)time(NULL));

  for (size_t i = 0; i < 10; i++) {
    printf("%s\n", state[first]);
    first = nextState(first);
  }

  return EXIT_SUCCESS;
}

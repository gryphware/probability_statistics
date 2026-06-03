#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 3

enum state {
  ROCK,    // 0
  PAPER,   // 1
  SCISSORS // 2
};

float transitions[MAX][MAX] = {
    {0.4, 0.3, 0.3},
    {0.3, 0.3, 0.4},
    {0.2, 0.3, 0.5}
};

char *charState[] = {
    "ROCK",
    "PAPER",
    "SCISSORS",
};

enum state nextState(int currentState);

int main() {

  srand((unsigned long)time(NULL)); // set seed first
  enum state first = PAPER;

  for (size_t i = 0; i < 10; i++) {
    printf("%s\n", charState[first]);
    first = nextState(first);
  }

  return EXIT_SUCCESS;
}

enum state nextState(int currentState){

  float total = 0.0;
  float max = (float)rand() / (float)RAND_MAX;

  for (size_t i = 0; i < MAX; i++) {
    total += transitions[currentState][i];
    if (total >= max)
      return (enum state)i;
  }
  return (enum state)(MAX - 1);   //in case when over array like at address >= 3
}

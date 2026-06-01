#include "markovChain.h"
#include <stdlib.h>
#include <stdio.h>
#include <time.h>

float transition[MAX][MAX] = {
  {0.3, 0.35, 0.35},
  {0.4, 0.3, 0.3},
  {0.2, 0.3, 0.5}
};

enum things nextState(enum things current) {
  float total = 0.0;
  float max = (float)rand() / (float) RAND_MAX;

  for (size_t i = 0; i < MAX; i++) {
    total += transition[current][i];
    if (total >= max) {
      return (enum things)i;
    }
  }
  return (enum things) (MAX - 1);
}

#include "utils/random.h"

void generate_random_array(void** data, size_t size) {
    for (size_t i = 0; i < size; i++) {
        ((int*)*data)[i] = rand() % 1000;
    }
}
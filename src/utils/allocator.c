#include "utils/allocator.h"

void allocate(void** data, size_t size) {
    *data = malloc(size);
}

void deallocate(void* data) {
    free(data);
}
#include <stdio.h>
#include "utils/random.h"
#include "utils/allocator.h"

int main() {
    void* data = NULL;
    size_t size = 10 * sizeof(int);
    
    allocate(&data, size);
    generate_random_array(&data, size);
    for (size_t i = 0; i < size / sizeof(int); i++) {
        printf("%d ", ((int*)data)[i]);
    }
    deallocate(data);
        
    return 0;
}
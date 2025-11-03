#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Memory block structures
typedef struct Block {
    size_t size;
    int free;
    struct Block *next;
} Block;

#define BLOCK_SIZE sizeof(Block)

Block *freeList = NULL;

// Find a free block
Block *findFreeBlock(size_t size) {
    Block *current = freeList;
    while (current) {
        if (current->free && current->size >= size) {
            return current;
        }
        current = current->next;
    }
    return NULL;
}

// Request space from the heap
Block *requestSpace(size_t size) {
    Block *block = (Block *)sbrk(size + BLOCK_SIZE);
    if (block == (void *)-1) {
        return NULL;
    }
    block->size = size;
    block->free = 0;
    block->next = NULL;
    return block;
}

// Custom malloc implementation
void *my_malloc(size_t size) {
    if (size <= 0) return NULL;
    Block *block;
    if (!freeList) {
        block = requestSpace(size);
        if (!block) return NULL;
        freeList = block;
    } else {
        block = findFreeBlock(size);
        if (!block) {
            block = requestSpace(size);
            if (!block) return NULL;
            Block *last = freeList;
            while (last->next) last = last->next;
            last->next = block;
        } else {
            block->free = 0;
        }
    }
    return (void *)(block + 1);
}

// Test the custom malloc function
int main() {
    int *arr = (int *)my_malloc(5 * sizeof(int));
    if (!arr) {
        printf("Memory allocation failed\n");
        return 1;
    }
    for (int i = 0; i < 5; i++) arr[i] = i + 1;
    for (int i = 0; i < 5; i++) printf("%d ", arr[i]);
    printf("\n");

    return 0;
}


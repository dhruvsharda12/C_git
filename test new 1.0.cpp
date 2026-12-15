#include <stdio.h>
#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* recoverOrder(int* order, int orderSize, int* friends, int friendsSize, int* returnSize) {
    // For now, just copy the order array into a new array
    int *a = (int*)malloc(orderSize * sizeof(int));
    if (!a) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    for (int i = 0; i < orderSize; i++) {
        a[i] = order[i];
    }

    *returnSize = orderSize;  // set return size
    return a;  // return the new array
}

int main() {
    int order[] = {1, 2, 3, 4};
    int friends[] = {5, 6};
    int returnSize;

    int *res = recoverOrder(order, 4, friends, 2, &returnSize);

    printf("Recovered Order: ");
    for (int i = 0; i < returnSize; i++) {
        printf("%d ", res[i]);
    }
    printf("\n");

    free(res);  // free allocated memory
    return 0;
}

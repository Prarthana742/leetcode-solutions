#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* result = (int*)malloc(2 * sizeof(int));
    *returnSize = 2;
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;
                return result;
            }
        }
    }
    *returnSize = 0;
    return result;
}

int main() {
    int size;

    // Test 1: typical case
    int a[] = {2, 7, 11, 15};
    int* r = twoSum(a, 4, 9, &size);
    printf("Test 1: [%d, %d] (expected [0, 1])\n", r[0], r[1]);
    free(r);

    // Test 2: edge case (same number twice)
    int b[] = {3, 3};
    r = twoSum(b, 2, 6, &size);
    printf("Test 2: [%d, %d] (expected [0, 1])\n", r[0], r[1]);
    free(r);

    return 0;
}
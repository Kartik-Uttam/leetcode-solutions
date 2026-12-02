#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int n, int target, int* returnSize) {
    int* res = malloc(2 * sizeof(int));
    *returnSize = 2;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (nums[i] + nums[j] == target) { res[0] = i; res[1] = j; return res; }
    *returnSize = 0;
    return res;
}

int main() {
    int sz;
    int a[] = {2, 7, 11, 15};
    int* r = twoSum(a, 4, 9, &sz);
    printf("%d %d (expect 0 1)\n", r[0], r[1]);
    int b[] = {3, 3};                       // edge: duplicates
    r = twoSum(b, 2, 6, &sz);
    printf("%d %d (expect 0 1)\n", r[0], r[1]);
    return 0;
}
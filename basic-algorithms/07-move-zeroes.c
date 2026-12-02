#include <stdio.h>

void moveZeroes(int* nums, int n) {
    int pos = 0;
    for (int i = 0; i < n; i++)
        if (nums[i] != 0) { int t = nums[pos]; nums[pos] = nums[i]; nums[i] = t; pos++; }
}

void show(int* a, int n) { for (int i = 0; i < n; i++) printf("%d ", a[i]); printf("\n"); }

int main() {
    int a[] = {0, 1, 0, 3, 12};
    moveZeroes(a, 5); show(a, 5);           // expect 1 3 12 0 0
    int b[] = {0};                          // edge: single zero
    moveZeroes(b, 1); show(b, 1);           // expect 0
    return 0;
}
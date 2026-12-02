#include <stdio.h>

int search(int* nums, int n, int target) {
    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (nums[mid] == target) return mid;
        else if (nums[mid] < target) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}

int main() {
    int a[] = {-1, 0, 3, 5, 9, 12};
    printf("%d (expect 4)\n", search(a, 6, 9));
    printf("%d (expect -1)\n", search(a, 6, 2));   // edge: not present
    return 0;
}
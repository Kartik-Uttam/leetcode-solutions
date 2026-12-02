#include <stdio.h>

int maxProfit(int* prices, int n) {
    int minPrice = 1000000000, best = 0;
    for (int i = 0; i < n; i++) {
        if (prices[i] < minPrice) minPrice = prices[i];
        else if (prices[i] - minPrice > best) best = prices[i] - minPrice;
    }
    return best;
}

int main() {
    int a[] = {7, 1, 5, 3, 6, 4};
    printf("%d (expect 5)\n", maxProfit(a, 6));
    int b[] = {7, 6, 4, 3, 1};              // edge: prices only fall
    printf("%d (expect 0)\n", maxProfit(b, 5));
    return 0;
}
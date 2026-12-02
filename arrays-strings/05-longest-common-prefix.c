#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int n) {
    int len = strlen(strs[0]);
    for (int i = 1; i < n; i++) {
        int j = 0;
        while (j < len && strs[i][j] == strs[0][j]) j++;
        len = j;
    }
    char* res = malloc(len + 1);
    strncpy(res, strs[0], len);
    res[len] = '\0';
    return res;
}

int main() {
    char* a[] = {"flower", "flow", "flight"};
    printf("'%s' (expect fl)\n", longestCommonPrefix(a, 3));
    char* b[] = {"dog", "car"};             // edge: no common prefix
    printf("'%s' (expect empty)\n", longestCommonPrefix(b, 2));
    return 0;
}
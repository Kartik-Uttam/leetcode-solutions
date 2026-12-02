#include <stdio.h>
#include <string.h>

void reverseString(char* s, int n) {
    for (int i = 0, j = n - 1; i < j; i++, j--) {
        char t = s[i]; s[i] = s[j]; s[j] = t;
    }
}

int main() {
    char a[] = "hello";
    reverseString(a, strlen(a));
    printf("%s (expect olleh)\n", a);
    char b[] = "a";                         // edge: single char
    reverseString(b, 1);
    printf("%s (expect a)\n", b);
    return 0;
}
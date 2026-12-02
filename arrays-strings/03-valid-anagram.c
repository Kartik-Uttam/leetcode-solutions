#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isAnagram(char* s, char* t) {
    if (strlen(s) != strlen(t)) return false;
    int count[26] = {0};
    for (int i = 0; s[i]; i++) { count[s[i] - 'a']++; count[t[i] - 'a']--; }
    for (int i = 0; i < 26; i++) if (count[i] != 0) return false;
    return true;
}

int main() {
    printf("%d (expect 1)\n", isAnagram("anagram", "nagaram"));
    printf("%d (expect 0)\n", isAnagram("rat", "car"));
    printf("%d (expect 0)\n", isAnagram("ab", "abc"));   // edge: different length
    return 0;
}
#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isValid(char* s) {
    char stack[10000];
    int top = -1;
    for (int i = 0; s[i]; i++) {
        char c = s[i];
        if (c == '(' || c == '{' || c == '[') {
            stack[++top] = c;                 // opening bracket push karo
        } else {
            if (top < 0) return false;        // stack khali hai, matlab jodi nahi mili
            char o = stack[top--];            // upar wala bracket pop karo
            if ((c == ')' && o != '(') ||
                (c == '}' && o != '{') ||
                (c == ']' && o != '['))
                return false;
        }
    }
    return top == -1;                         // end me stack khali hona chahiye
}

int main() {
    printf("%d (expect 1)\n", isValid("()[]{}"));
    printf("%d (expect 0)\n", isValid("(]"));
    printf("%d (expect 0)\n", isValid("]"));  // edge: pehle closing bracket
    return 0;
}
#include <stdio.h>
#include <string.h>

int longestValidParentheses(char s[]) {
    int stack[30005], top = -1;
    int maxLength = 0;

    stack[++top] = -1;  // Base index before a valid substring

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '(') {
            stack[++top] = i;
        } else {
            top--;
            if (top == -1) {
                stack[++top] = i;  // New invalid boundary
            } else {
                int length = i - stack[top];
                if (length > maxLength) maxLength = length;
            }
        }
    }
    return maxLength;
}

int main(void) {
    char s[30005];
    printf("Enter parentheses (use 0 for empty string): ");
    scanf("%30000s", s);

    if (strcmp(s, "0") == 0) s[0] = '\0';

    printf("Longest valid length = %d\\n", longestValidParentheses(s));
    return 0;
}

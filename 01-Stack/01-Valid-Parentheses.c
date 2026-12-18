#include <stdio.h>
#include <string.h>

int isValid(char s[]) {
    char stack[10005];
    int top = -1;

    for (int i = 0; s[i] != '\0'; i++) {
        char ch = s[i];

        if (ch == '(' || ch == '{' || ch == '[') {
            stack[++top] = ch;
        } else {
            if (top == -1) return 0;

            char open = stack[top--];
            if ((ch == ')' && open != '(') ||
                (ch == '}' && open != '{') ||
                (ch == ']' && open != '['))
                return 0;
        }
    }
    return top == -1;
}

int main(void) {
    char s[10005];
    printf("Enter brackets: ");
    scanf("%10000s", s);

    if (isValid(s))
        printf("true\n");
    else
        printf("false\n");

    return 0;
}

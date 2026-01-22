#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define SIZE 50

char stack[SIZE];
int top = -1;

void push(char c) {
    stack[++top] = c;
}

char pop() {
    return stack[top--];
}

int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/' || op == '%') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

void reverse(char exp[]) {
    int i, j;
    char temp;
    i = 0;
    j = strlen(exp) - 1;

    while (i < j) {
        temp = exp[i];
        exp[i] = exp[j];
        exp[j] = temp;

        i++;
        j--;
    }

    for (i = 0; exp[i] != '\0'; i++) {
        if (exp[i] == '(') exp[i] = ')';
        else if (exp[i] == ')') exp[i] = '(';
    }
}

int main() {
    char infix[SIZE], prefix[SIZE], ch;
    int i = 0, j = 0;

    printf("Enter infix expression: ");
    scanf("%s", infix);

    reverse(infix);

    while ((ch = infix[i++]) != '\0') {

        if (isalnum(ch)) {
            prefix[j++] = ch;
        }

        else if (ch == '(') {
            push(ch);
        }

        else if (ch == ')') {
            while (stack[top] != '(') {
                prefix[j++] = pop();
            }
            pop();
        }

        else {
            while (top != -1 && precedence(stack[top]) > precedence(ch)) {
                prefix[j++] = pop();
            }
            push(ch);
        }
    }

    while (top != -1) {
        prefix[j++] = pop();
    }

    prefix[j] = '\0';

    reverse(prefix);

    printf("Prefix: %s\n", prefix);

    return 0;
}

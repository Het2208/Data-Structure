#include <stdio.h>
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

int main() {
    char infix[SIZE], postfix[SIZE], ch;
    int i = 0, j = 0;

    printf("Enter infix expression: ");
    scanf("%s", infix);


    push('(');

    
    int k = 0;
    while (infix[k] != '\0') k++;
    infix[k] = ')';
    infix[k + 1] = '\0';

    while ((ch = infix[i++]) != '\0') {

        if (isalnum(ch)) {
            postfix[j++] = ch;
        }

        else if (ch == '(') {
            push(ch);
        }

        else if (ch == ')') {
            while (stack[top] != '(') {
                postfix[j++] = pop();
            }
            pop();
        }

        else {
            while (precedence(stack[top]) >= precedence(ch)) {
                postfix[j++] = pop();
            }
            push(ch);
        }
    }

    postfix[j] = '\0';

    printf("Postfix: %s\n", postfix);
    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define SIZE 100

char stack[SIZE];
int top = -1;

void push(char x) {
    if (top >= SIZE - 1) {
        printf("Stack Overflow!\n");
        return;
    }
    stack[++top] = x;
}

char pop() {
    if (top == -1)
        return '\0';
    return stack[top--];
}

char peek() {
    if (top == -1)
        return '\0';
    return stack[top];
}

int inputPrecedence(char symbol) {
    switch (symbol) {
        case '+':
        case '-': return 1;
        case '*':
        case '/':
        case '%': return 3;
        case '^': return 6;
        case '(': return 9;
        case ')': return 0;
        default: return 7; 
    }
}

int stackPrecedence(char symbol) {
    switch (symbol) {
        case '+':
        case '-': return 2;
        case '*':
        case '/':
        case '%': return 4;
        case '^': return 5;
        case '(': return 0;
        default: return 8; // operand
    }
}

// ===== RANK FUNCTION =====
int rankValue(char symbol) {
    if (isalnum(symbol)) // operand
        return 1;
    else
        return -1; // operator
}

// ===== FUNCTION TO REVERSE STRING =====
void reverse(char *str) {
    int i, j;
    char temp;
    for (i = 0, j = strlen(str) - 1; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

// ===== FUNCTION TO SWAP PARENTHESES =====
void swapBrackets(char *exp) {
    for (int i = 0; exp[i] != '\0'; i++) {
        if (exp[i] == '(')
            exp[i] = ')';
        else if (exp[i] == ')')
            exp[i] = '(';
    }
}

// ===== MAIN FUNCTION =====
int main() {
    char infix[SIZE], postfix[SIZE], prefix[SIZE];
    int i = 0, j = 0, rank = 0;
    char symbol, temp;

    printf("Enter infix expression: ");
    gets(infix); // (unsafe, but fine for demo)

    // Step 1: Reverse the infix and swap '(' with ')'
    reverse(infix);
    swapBrackets(infix);

    // Step 2: Append ')' and push '('
    strcat(infix, ")");
    push('(');

    printf("\n%-10s %-15s %-10s %-10s\n", "Symbol", "Stack(top->bottom)", "Postfix", "Rank");
    printf("---------------------------------------------------------------\n");

    while ((symbol = infix[i++]) != '\0') {
        char tempStack[SIZE] = "";
        for (int k = top; k >= 0; k--)
            strncat(tempStack, &stack[k], 1);

        if (symbol == ' ')
            continue;

        if (isalnum(symbol)) {  // Operand
            postfix[j++] = symbol;
            rank += rankValue(symbol);
        }

        else if (symbol == '(') {
            push(symbol);
        }

        else if (symbol == ')') {
            while (peek() != '(') {
                temp = pop();
                postfix[j++] = temp;
                rank += rankValue(temp);
            }
            pop(); // remove '('
        }

        else { // Operator
            while (stackPrecedence(peek()) > inputPrecedence(symbol)) {
                temp = pop();
                postfix[j++] = temp;
                rank += rankValue(temp);
            }
            push(symbol);
        }

        postfix[j] = '\0';
        printf("%-10c %-15s %-10s %-10d\n", symbol, tempStack, postfix, rank);

        if (rank < 0) {
            printf("\nInvalid Expression: Rank dropped below 0.\n");
            return 0;
        }
    }

    // Step 3: Reverse postfix to get prefix
    postfix[j] = '\0';
    reverse(postfix);
    strcpy(prefix, postfix);

    // Step 4: Rank check
    if (rank != 1) {
        printf("\nInvalid Prefix Expression. Final Rank = %d (should be 1)\n", rank);
    } else {
        printf("\nValid Prefix Expression.\n");
    }

    printf("\nPrefix Expression: %s\n", prefix);

    return 0;
}

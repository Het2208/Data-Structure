#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define SIZE 100

// ===== STACK IMPLEMENTATION =====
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

// ===== PRECEDENCE TABLES =====

// Input precedence (IP)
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
        default: return 7; // operand
    }
}

// Stack precedence (SP)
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

// ===== RANK CALCULATION =====
// Rank = (#operands) - (#operators)
// For valid postfix, final rank must be 1

int rankValue(char symbol) {
    if (isalpha(symbol) || isdigit(symbol))
        return 1;   // operand increases rank by +1
    else
        return -1;  // operator decreases rank by -1
}

// ===== MAIN FUNCTION =====
int main() {
    char infix[SIZE], postfix[SIZE];
    int i = 0, j = 0;
    int rank = 0;

    printf("Enter infix expression: ");
    gets(infix); // (Note: unsafe but fine for demo; use fgets in real code)

    push('(');               // push initial '(' to stack
    strcat(infix, ")");      // append ')' to the end of infix

    char symbol, temp;

    printf("\n%-10s %-15s %-10s %-10s\n", "Symbol", "Stack(top->bottom)", "Postfix", "Rank");
    printf("---------------------------------------------------------------\n");

    while ((symbol = infix[i++]) != '\0') {
        // print stack state
        char tempStack[SIZE] = "";
        for (int k = top; k >= 0; k--)
            strncat(tempStack, &stack[k], 1);

        if (symbol == ' ')
            continue;

        // If operand
        if (isalpha(symbol) || isdigit(symbol)) {
            postfix[j++] = symbol;
            rank += rankValue(symbol);
        }

        // If '(' push it
        else if (symbol == '(') {
            push(symbol);
        }

        // If ')' pop until '('
        else if (symbol == ')') {
            while (peek() != '(') {
                temp = pop();
                postfix[j++] = temp;
                rank += rankValue(temp);
            }
            pop(); // remove '('
        }

        // If operator
        else {
            while (stackPrecedence(peek()) >= inputPrecedence(symbol)) {
                temp = pop();
                postfix[j++] = temp;
                rank += rankValue(temp);
            }
            push(symbol);
        }

        postfix[j] = '\0'; // keep postfix null-terminated
        printf("%-10c %-15s %-10s %-10d\n", symbol, tempStack, postfix, rank);

        // Rank validation (should not go negative)
        if (rank < 0) {
            printf("\nInvalid Expression: Rank dropped below 0.\n");
            return 0;
        }
    }

    // Check for leftover stack symbols (should be empty)
    if (top != -1) {
        printf("\nInvalid Expression: Stack not empty.\n");
        return 0;
    }

    // Final rank validation
    if (rank != 1) {
        printf("\nInvalid Postfix Expression. Final Rank = %d (should be 1)\n", rank);
    } else {
        printf("\nValid Postfix Expression.\n");
    }

    printf("\nPostfix Expression: %s\n", postfix);

    return 0;
}

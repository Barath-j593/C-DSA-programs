#include <stdio.h>
#include <ctype.h>
#include <string.h>

// Function to validate postfix expression
int isValidPostfix(char* expr) {
    int stack = 0;

    for (int i = 0; expr[i] != '\0'; i++) {
        char ch = expr[i];

        if (isalnum(ch)) {
            // Operand: push to stack
            stack++;
        } else if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            // Operator: need at least 2 operands
            if (stack < 2) {
                return 0;
            } else {
                // Pop two operands and push one result
                stack = stack - 1;
            }
        } else {
            // Invalid character
            return 0;
        }
    }

    // Final check: only one result should remain
    return (stack == 1);
}

int main() {
    char expr1[] = "34+53-/7*2-"; // Valid
    char expr2[] = "AB+C+";   // Invalid
    char expr3[] = "ABC*+";   // Valid
    char expr4[] = "AB+C*D/"; // Valid
    char expr5[] = "AB+*";    // Invalid

    printf("Expression: %s --> %s\n", expr1, isValidPostfix(expr1) ? "Valid" : "Invalid");
    printf("Expression: %s --> %s\n", expr2, isValidPostfix(expr2) ? "Valid" : "Invalid");
    printf("Expression: %s --> %s\n", expr3, isValidPostfix(expr3) ? "Valid" : "Invalid");
    printf("Expression: %s --> %s\n", expr4, isValidPostfix(expr4) ? "Valid" : "Invalid");
    printf("Expression: %s --> %s\n", expr5, isValidPostfix(expr5) ? "Valid" : "Invalid");

    return 0;
}

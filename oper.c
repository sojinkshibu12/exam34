#include <stdio.h>
#include <string.h>

int main() {
    char stack[20], input[20], table[10][10], terminals[10];
    int n, i, j, top = 0, row = 0, col = 0;

    printf("Enter number of terminals: ");
    scanf("%d", &n);

    printf("Enter the terminals (e.g. i+*$): ");
    scanf("%s", terminals);

    printf("\nEnter the operator precedence table:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("Relation between %c and %c: ", terminals[i], terminals[j]);
            scanf(" %c", &table[i][j]); 
        }
    }

    printf("\nOperator Precedence Table:\n\t");
    for (i = 0; i < n; i++)
        printf("%c\t", terminals[i]);
    printf("\n");

    for (i = 0; i < n; i++) {
        printf("%c\t", terminals[i]);
        for (j = 0; j < n; j++)
            printf("%c\t", table[i][j]);
        printf("\n");
    }

    printf("\nEnter the input string (end with $): ");
    scanf("%s", input);

    stack[top] = '$'; // initialize stack
    i = 0;

    printf("\nSTACK\t\tINPUT\t\tACTION\n");
    printf("%s\t\t%s\t\t", stack, input);

    while (1) {
        // find row and column in precedence table
        for (j = 0; j < n; j++) {
            if (stack[top] == terminals[j]) col = j;
            if (input[i] == terminals[j]) row = j;
        }

        char relation = table[col][row];

        if (stack[top] == '$' && input[i] == '$') {
            printf("String Accepted!\n");
            break;
        }

        if (relation == '<' || relation == '=') {
            // Shift
            stack[++top] = input[i];
            printf("Shift %c", input[i]);
            i++;
        } else if (relation == '>') {
            // Reduce
            top--; // just pop one symbol
            printf("Reduce");
        } else {
            printf("\nString Rejected (Invalid Relation)\n");
            break;
        }

        // print current stack and remaining input
        printf("\n");
        for (j = 0; j <= top; j++) printf("%c", stack[j]);
        printf("\t\t");
        for (j = i; j < strlen(input); j++) printf("%c", input[j]);
        printf("\t\t");
    }

    return 0;
}
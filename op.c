#include<stdio.h>
#include<string.h>

int main(){
    char stack[20],input[20],table[10][10],terminal[10];
    int i,n,j,top = 0,row = 0,col=0;
    printf("enter number of terminals: ");
    scanf("%d",&n);
    printf("enter the terminals:");
    scanf("%s",terminal);

    printf("enter the operator precidence table ");
    for (i = 0;i<n;i++){
        for (j = 0;j<n;j++){
            printf("\nrelation between %c nad %c : ",terminal[i],terminal[j]);
            scanf(" %c",&table[i][j]);
        }
    }

    printf("operator precedence table ");
    for( i = 0;i<n;i++){
        printf("%c\t",terminal[i]);
    }
    printf("\n");
    for(i = 0 ;i<n;i++){
        printf("%c\t",terminal[i] );
        for(j =0;j<n;j++){
            printf("%c\t",table[i][j]);
        }
        printf("\n");
    }


    printf("enter the input string : ");
    scanf("%s",input);
    stack[top] =='$';
    i = 0;
    while(1){
        for(j = 0;j<n;j++){
            if(stack[top] == terminal[j]) col = j;
            if(input[i] == terminal[j]) row = i;
        }

        char relation = table[col][row];
        if(stack[top] == '$' && input[i] == '$'){
            printf("string accepted ");
            break;
        }

        if(relation == '<'|| relation == '='){
            stack[++top] = input[i];
            printf( "shift %c",input[i]);
        }
        else if (relation == '>'){
            top--;
            printf("reduce..");

        }
        else{
            printf("string not accepted ...");
        }
        printf("\n");
        for (j = 0; j <= top; j++) printf("%c", stack[j]);
        printf("\t\t");
        for (j = i; j < strlen(input); j++) printf("%c", input[j]);
        printf("\t\t");
    }
    return 0;
}
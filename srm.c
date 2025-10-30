#include<stdio.h>
#include<string.h>
int i = 0,j = 0, k = 0 , c = 0, z = 0;
char stk[15], str[15],act[10],ac[10];
void check();
int main(){
    printf("enter stringe : ");
    scanf("%s",str);
    c = strlen(str);
    strcpy(ac,"shift->");
    puts("Stack\t\tInput\t\tAction");
    for( i =0,j = 0; j < c;j++,i++){
        if(str[j] == 'i' && str[j+1] == 'd'){
            stk[i] = str[j];
            stk[i+1] = str[j+1];
            stk[i+2] = '\0';
            str[j] = ' ';
            str[j+1] = ' ';
            printf("\n$%s\t\t%s$\t\t%sid", stk, str, ac);
            check();
        }
        else{
            stk[i] = str[j];
            stk[i+1] = '\0';
            str[j] =  ' ';
            printf("\n$%s\t\t%s$\t\t%ssymbol", stk, str, ac);
            check();
        }
    }
    printf("\n");
}

void check(){
    strcpy(act,"reduce to E");
    for(k = 0;k<c;k++){
        if(stk[k] == 'i' && stk[k+1] == 'd'){
            stk[k] = 'E';
            stk[k+1] = '\0';
            printf("\n$%s\t\t%s$\t\t%s", stk, str, act);
            j++;
        }
    }
    for(k = 0;k<c;k++){
        if(stk[k] == 'E' && stk[k+1] == '+' && stk[k+2] == 'E'){
            stk[k] = 'E';
            stk[k+1] = '\0';
            stk[k+2] = '\0';
            printf("\n$%s\t\t%s$\t\t%s", stk, str, act);
            i= i-2;
        }
    }
    for(k = 0;k<c;k++){
        if(stk[k] == 'E' && stk[k+1] == '*' && stk[k+2] == 'E'){
            stk[k] = 'E';
            stk[k+1] = '\0';
            stk[k+2] = '\0';
            printf("\n$%s\t\t%s$\t\t%s", stk, str, act);
             i= i-2;
        }
    }
    for(k = 0;k<c;k++){
        if(stk[k] == '(' && stk[k+1] == 'E' && stk[k+2] == ')'){
            stk[k] = 'E';
            stk[k+1] = '\0';
            stk[k+2] = '\0';
            printf("\n$%s\t\t%s$\t\t%s", stk, str, act);
             i= i-2;
        }
    }
}
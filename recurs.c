#include<stdio.h>
#include<ctype.h>
#include<string.h>
int i,error ;
char input[10];
void E();
void Eprime();
void t();
void tprime();
void f();

void main(){
    i = 0;
    error = 0;
    printf("enter the expression:");
    gets(input);
    E();
    if((strlen(input) == (size_t)i )&& (error == 0)){
        printf("accepted..");
    }else{
        printf("rejected....");
    }
}
void E(){
    t();
    Eprime();
}
void Eprime(){
    if(input[i] == '+'){
        i++;
        t();
        Eprime();
    }
}

void t(){
    f();
    tprime();
}
void tprime(){
    if(input[i] == '*'){
        i++;
        f();
        tprime();
    }
}

void f(){
    if(isalnum(input[i])){
        i++;
    }
    else if(input[i] == '('){
        i++;
        E();
        if(input[i] ==')'){
            i++;
        }
        else{
            error = 1;
        }

    }else {
        error = 1;
    }
}


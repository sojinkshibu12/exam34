#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

int isKeyword(char buffer[]){
    char keyword[32][10] = {"int","float","char","void","return","if","else","for","while"};
    int flag =0;
    int i ;
    for (i = 0;i<32;i++){
        if(strcmp(keyword[i],buffer)==0){
            flag = 1;
            break;
        }
    }
    return flag;
}
int main() {
    char ch,words[10],digits[15],operators[] = {"+-/*%"},spch[] = {",;{}[]"};
    FILE *fp;
    int i,j = 0,k=0;
    fp = fopen("program.txt","r");
    if(fp ==NULL){
        printf("failed to open file ");
        exit(0);
    }
    while((ch = fgetc(fp)) != EOF){
        for(i = 0;i<6;++i){
            if(ch == operators[i]){
                printf("%c is a operator ",ch);

            }
            if(ch == spch[i]){
                printf("%c is a special charecter ",ch);
            }

        }
        if(isalpha(ch)){
            words[j++] = ch;
        }
        if(isdigit(ch)){
            digits[k++] = ch;
        }
        if((ch == ' '|| ch == '\n') && (j!= 0) ){
            words[j] = '\0';
            j = 0;
            if(isKeyword(words)== 1){
                printf("%s is a keyword",words);
            }
            else{
                printf("%s is a identifier" , words);
                printf("%s is constant",digits);
            }
        }
    }
    fclose(fp);
    return 0;
}
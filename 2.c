#include<stdio.h>
#include<string.h>
#include<stdbool.h>
#define MAX 100

char st[MAX];
int top=-1;

void push(char val){
    if(top == MAX-1){
        printf("The stack is full (Overflow)\n");
        return;
    }
    st[++top] = val;
}

char pop(){
    if(top == -1){
        printf("Underflow\n");
        return '\0';
    }
    char t=st[top];
    top--;
    return t;
}

bool check(char infix[]){
    int cnt=0;
    
    for(int i=0;i<strlen(infix);i++){
        char ch=infix[i];
        if(ch == '(' || ch == ')'){
            continue;
        }else if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9')){
            cnt++;
        }else if(ch == '('){
            cnt++;
        }else{
            cnt--;
        }
    }
    return cnt==1;
}

int prec(char ch){
    if(ch == '^') return 3;
    else if(ch == '*' || ch == '/') return 2;
    else if(ch == '+' || ch == '-') return 1;
    else{
        return -1;
    }
}

int topi(){
    if(top == -1)
        return -1;
    return st[top];
}


int main(){

    char infix[MAX],postfix[MAX];
    printf("Entera valid infix expression: ");
    scanf("%s",infix);
    bool che = check(infix);
    int n = strlen(infix);
    int j=0;
    if(che){
        for(int i=0;i<n;i++){
            char ch=infix[i];
            if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9')){
                postfix[j++] = ch;
            }else if(ch == '('){
                push(ch);
            }else if(ch == ')'){
                while(topi() != '('){
                    postfix[j++] = pop();
                }
                pop();
            }else{
                while(prec(ch) <= prec(topi()) && top != -1){
                    postfix[j++] = pop();
                }
                push(ch);
            }
        }
        while(top != -1){
            postfix[j++] = pop();
        }
        postfix[j]='\0';
        printf("The Postfix expression is: %s\n",postfix);
    }else{
        printf("Put an Valid infix Expression\n");
    }

    return 0;
}
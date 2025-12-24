#include<stdio.h>
#include<math.h>
#include<string.h>
#define MAX 100

int st[MAX];
int top=-1;

void push(int val){
    if(top == MAX-1){
        printf("The stack is full (Overflow)\n");
        return;
    }
    st[++top] = val;
}

int pop(){
    if(top == -1){
        printf("Underflow\n");
        return -1;
    }
    int t=st[top];
    top--;
    return t;
}

int main(){
    long long ans=0;
    char postfix[MAX];
    printf("Enter the expression: ");
    scanf("%s",postfix);
    int n = strlen(postfix);
    for(int i=0;i<n;i++){
        char ch = postfix[i];
        if(ch >= '0' && ch <= '9'){
            push(ch-'0');
        }else{
            int op1 = pop();
            int op2 = pop();
            switch(ch){
                case '^':
                    ans = pow(op2,op1);
                    push(ans);
                    break;
                case '*':
                    ans = op2 * op1;
                    push(ans);
                    break;
                case '/':
                    ans = op2/op1;
                    push(ans);
                    break;
                case '+':
                    ans = op2 + op1;
                    push(ans);
                    break;
                case '-':
                    ans = op2 - op1;
                    push(ans);
                    break;
                default:
                    printf("\n");
            }
        }
    }
    ans = pop();
    printf("Answer = %lld",ans);
    return 0;
}
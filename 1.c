#include<stdio.h>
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

void display(){
    if(top == -1){
        printf("Underflow\n");
        return;
    }
    printf("Elements present: \n");
    for(int i=0;i<=top;i++){
        printf("%d ",st[i]);
    }
    printf("\n");
}

int main(){
    int val,ch;
    while(1){
        printf("----Menu----\n");
        printf("1. PUSH\n");
        printf("2.POP\n");
        printf("3.DISPLAY\n");
        printf("4.EXIT\n");
        printf("Enter the choice: ");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                printf("Enter the value: ");
                scanf("%d",&val);
                push(val);
                break;
            case 2:
                val=pop();
                if(val != -1){
                    printf("Element deleted: %d\n",val);
                }else{
                    printf("Element not found!!\n");
                }
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting the program..\n");
                return 1;
            default:
                printf("Invalid Choice!!");
        }
    }
    return 0;
}
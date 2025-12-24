#include<stdio.h>
#define MAX 3

int q[MAX];
int f=0,r=-1;
int cnt=0;
void push(int val){
    if(cnt == MAX){
        printf("The queue is full (Overflow)\n");
        return;
    }
    r = (r+1)%MAX;
    q[r] = val;
    cnt++;
}

int pop(){
    if(cnt == 0){
        printf("Underflow\n");
        return -1;
    }
    int t = q[f];
    f = (f+1)%MAX;
    cnt--;
    return t;
}

void display(){
    if(cnt == 0){
        printf("Underflow\n");
        return;
    }
    printf("Elements present: \n");
    int k = f;
    for(int i=0;i<cnt;i++){
        printf("%d ",q[k]);
        k=(k+1)%MAX;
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
                return 0;
            default:
                printf("Invalid Choice!!");
        }
    }
    return 0;
}

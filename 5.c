#include<stdio.h>
#define MAX 3

int q[MAX];
int f=0,r=-1;
int cnt=0;
void insert_back(int val){
    if(cnt == MAX){
        printf("The queue is full (Overflow)\n");
        return;
    }
    r = (r+1)%MAX;
    q[r] = val;
    cnt++;
}

void insert_front(int val){
    if(cnt == MAX){
        printf("The queue is full (Overflow)\n");
        return;
    }
    f = (f-1+MAX)%MAX;
    q[f] = val;
    cnt++;
}

int del_front(){
    if(cnt == 0){
        printf("Underflow\n");
        return -1;
    }
    int t = q[f];
    f = (f+1)%MAX;
    cnt--;
    return t;
}

int del_back(){
    if(cnt == 0){
        printf("Underflow\n");
        return -1;
    }
    int t = q[r];
    r = (r-1+MAX)%MAX;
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
        printf("1.Insert back\n");
        printf("2.Insert front\n");
        printf("3.Delete back\n");
        printf("4.Delete front\n");
        printf("5.Display\n");
        printf("6.Exit\n");
        printf("Enter the choice: ");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                printf("Enter the value: ");
                scanf("%d",&val);
                insert_back(val);
                break;
            case 2:
                printf("Enter the value: ");
                scanf("%d",&val);
                insert_front(val);
                break;
                
            case 3:
                val=del_back();
                if(val != -1){
                    printf("Element deleted: %d\n",val);
                }else{
                    printf("Element not found!!\n");
                }
                break;
            case 4:
                val=del_front();
                if(val != -1){
                    printf("Element deleted: %d\n",val);
                }else{
                    printf("Element not found!!\n");
                }
                break;
            case 5:
                display();
                break;
            case 6:
                printf("Exiting program...\n");
                return 0;
            default:
                printf("Invalid Choice!!\n");
        }
    }
    return 0;
}

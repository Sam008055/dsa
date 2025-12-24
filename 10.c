#include<stdio.h>

int ht[20];
int m;

int hash(int key){
    return key%m;
}

int main(){
    int key;
    printf("Enter the Size of hash table: ");
    scanf("%d",&m);
    for(int i=0;i<m;i++){
        ht[i]=-1;
    }
    int n;
    printf("Enter the no of employees: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        printf("Enter the key %d employee:",i+1);
        scanf("%d",&key);
        int ind = hash(key);
        while(ht[ind] != -1){
            ind = (ind+1)%m;
        }
        ht[ind] = key;
    }

    for(int i=0;i<m;i++){
        if(ht[i] == -1){
            printf("%.2d  ----\n",i);
        }else{
            printf("%.2d  %d\n",i,ht[i]);
        }
    }
}
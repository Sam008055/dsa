#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Node{
    char usn[100];
    char name[100];
    char branch[100];
    int sem;
    long long phno;
    struct Node* next;
    struct Node* prev;
};
typedef struct Node* NODE;
NODE head=NULL;
int cnt=0;
NODE create_node(){
    NODE temp=(NODE)malloc(sizeof(struct Node));
    printf("Enter the usn: ");
    scanf("%s",temp->usn);
    printf("Enter the name: ");
    scanf("%s",temp->name);
    printf("Enter the branch: ");
    scanf("%s",temp->branch);
    printf("Enter the sem: ");
    scanf("%d",&temp->sem);
    printf("Enter the phno: ");
    scanf("%lld",&temp->phno);
    temp->next=NULL;
    temp->prev=NULL;
    return temp;
}

void create_list(){
    int n;
    printf("How many?: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        NODE temp=create_node();
        if(head == NULL){
            head=temp;
        }else{
            NODE t=head;
            while(t->next != NULL){
                t=t->next;
            }
            t->next=temp;
            temp->prev=t;
        }
        cnt++;
    }
}

void insert_front(){
    NODE temp=create_node();
    temp->next=head;
    if(head) head->prev=temp;
    head=temp;
    cnt++;
}

void del_front(){
    if(head == NULL){
        printf("List Empty\n");
        return;
    }
    NODE temp=head;
    head= head->next;
    if(head) head->prev=NULL;
    temp->next=NULL;
    cnt--;
    printf("Deleted: %s",temp->usn);
    free(temp);
}

void del_end(){
    if(head == NULL){
        printf("List Empty\n");
        return;
    }
    if(head->next ==NULL){
        printf("Deleted: %s",head->usn);
        free(head);
        head=NULL;
        cnt--;
        return;
    }
    NODE temp=head;
    while(temp->next->next != NULL){
        temp=temp->next;
    }
    NODE del=temp->next;
    temp->next=NULL;
    del->prev=NULL;
    printf("Deleted: %s",del->usn);
    free(del);
    cnt--;
}

void insert_end(){
    if(head == NULL){
        head=create_node();
        cnt++;
        return;
    }
    NODE temp=head;
    while(temp->next !=NULL){
        temp=temp->next;
    }
    NODE t=create_node();
    temp->next=t;
    t->prev=temp;
    cnt++;
}

void display(){
    if(head == NULL){
        printf("List is empty!!\n");
        return;
    }
    NODE temp=head;
    while(temp != NULL){
        printf("\nUSN: %s\nName: %s\nBranch: %s\nSem: %d\nPhNo: %lld\n",temp->usn,temp->name,temp->branch,temp->sem,temp->phno);
        temp=temp->next;
    }
    printf("\n");
}

int main(){
    int ch;
    while(1){
        printf("----Menu----\n");
        printf("1.Create a List\n");
        printf("2.Insert end\n");
        printf("3.Insert front\n");
        printf("4.Delete end\n");
        printf("5.Delete front\n");
        printf("6.Display\n");
        printf("7.Exit\n");
        printf("Enter the choice: ");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                create_list();
                break;
            case 2:
                insert_end();
                break;
                
            case 3:
                insert_front();
                break;
            case 4:
                del_end();
                break;
            case 5:
                del_front();
                break;
            case 6:
                display();
                break;
            case 7:
                printf("Exiting program...\n");
                return 0;
            default:
                printf("Invalid Choice!!\n");
        }
    }
    return 0;
}
#include<stdio.h>
#include<stdlib.h>

struct Node{
    struct Node* left;
    struct Node* right;
    int val;
};

typedef struct Node* NODE;

NODE create_node(int v){
    NODE root=(NODE)malloc(sizeof(struct Node));
    root->val=v;
    root->left=NULL;
    root->right=NULL;
    return root;
}

NODE insert(NODE root,int data){
    if(root == NULL) return create_node(data);
    if(data < root->val){
        root->left=insert(root->left,data);
    }else if(data>=root->val){
        root->right=insert(root->right,data);
    }
    return root;
}

NODE create_list(NODE root){
    int arr[]={6,5,2,8,15,24,14,7,8,5,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    
    for(int i=0;i<n;i++){
        root=insert(root,arr[i]);
    }
    return root;
}

void inorder(NODE root){
    if(root == NULL) return;
    inorder(root->left);
    printf("%d ",root->val);
    inorder(root->right);
}

void preorder(NODE root){
    if(root == NULL) return;
    printf("%d ",root->val);
    preorder(root->left);
    preorder(root->right);
}

void postorder(NODE root){
    if(root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->val);
}

NODE search(NODE root,int key){
    if(root==NULL || root->val == key) return root;
    if(key < root->val){
        return search(root->left,key);
    }
    return search(root->right,key);
}

int main(){
    int ch,key;
    NODE root=NULL;
    while(1){
        printf("----Menu----\n");
        printf("1.Create a List\n");
        printf("2.Inorder\n");
        printf("3.preorder\n");
        printf("4.postorder\n");
        printf("5.search\n");
        printf("6.Exit\n");
        printf("Enter the choice: ");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                root = create_list(root);
                break;
            case 2:
                printf("\nInorder: ");
                inorder(root);
                printf("\n");
                break;
                
            case 3:
                printf("\nPreorder: ");
                preorder(root);
                printf("\n");
                break;
            case 4:
                printf("\nPostorder: ");
                postorder(root);
                printf("\n");
                break;
            case 5:
                printf("Enter the key to find: ");
                scanf("%d",&key);
                if(search(root,key)){
                    printf("FOund\n");
                }else{
                    printf("Not found\n");
                }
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
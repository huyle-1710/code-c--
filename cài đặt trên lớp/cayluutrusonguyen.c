#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node* lp;
    struct Node* rp;
};
typedef struct Node Node;
//ham tao node
 Node* createNode(int value){
    Node* new_node = (Node*) malloc(sizeof(Node));
    new_node->data = value;
    new_node->lp=NULL;
    new_node->rp=NULL;
    return new_node;
}
//tao cay voi mang cho truoc
void insertBT(Node** root,int* arr, int n, int index){
    if(index < n){
    *root = createNode(arr[index]);
    insertBT(&(*root)->lp,arr,n,2*index+1);
    insertBT(&(*root)->rp,arr,n,2*index+2);    
    }
}
// hienthi cay
void hienthitruoc(Node* root){
    if (root == NULL) return;
    printf("%d", root->data);
    hienthitruoc(root->lp);
    hienthitruoc(root->rp);
}
void hienthigiua(Node* root){
    if (root == NULL) return;
    hienthigiua(root->lp);
    printf("%d", root->data);
    hienthigiua(root->rp);
}
void hienthisau(Node* root){
    if (root == NULL) return;
    hienthisau(root->lp);
    hienthisau(root->rp);
    printf("%d", root->data);
}
// tính tổng các nút trên cây nhị phân
void tinhtong(Node *root, int *tong){
    if(root == NULL) return;
    *tong +=  root->data;
    tinhtong(root->lp, tong);
    tinhtong(root->rp, tong);
}
// tính chiều cao của cây
int chieucao(Node *root){
    if(root == NULL) return -1;
    int hl = chieucao(root->lp);
    int hr = chieucao(root->rp);
    return (1+(hl>=hr)? hl : hr);
}

int main(){
    Node * bt;
    int A[9]={45, 30, 70, 15, 60, 35, 90, 20, 80};
    insertBT(&bt, A, 9, 0);
    hienthitruoc(bt);
    printf("\n");
    hienthigiua(bt);
    printf("\n");
    hienthisau(bt);
}
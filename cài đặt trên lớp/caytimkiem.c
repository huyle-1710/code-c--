#include<stdio.h>
#include<stdlib.h>
 struct Node {
    int key;
    struct Node* lp;
    struct Node* rp;
 };
 // hàm tạo node

 struct Node* createNode(int _key){
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp -> key = _key; //trùng tên vẫn được!
    temp -> lp = NULL;
    temp -> rp = NULL;
    return temp;
 }

// hàm tạo cây tìm kiếm

void insertBST(struct Node** root, int _key){
    if(*root == NULL)
    *root = createNode(_key);
    else{
        if(_key < (*root) -> key){
            insertBST(&(*root)->lp, _key);
        }
        else if(_key > (*root) -> key){
            insertBST(&(*root)->rp, _key);
        }
        else
            return;
    }    
}
void hienthigiua(struct Node* root){
    if (root == NULL) return;
    hienthigiua(root->lp);
    printf("%d ", root->key);
    hienthigiua(root->rp);
}
// tìm node
struct Node* searchNode(struct Node* root, int value){
    if(root == NULL)
        return NULL;
    else{
        if(value < root->key)
            return searchNode(root->lp, value);
        else if(value > root->key)
            return searchNode(root->rp, value);
        else
        return root;
    } 
}
// xóa node
// hàm delnode
void delNode(struct Node** p){
    struct Node *q, *r;
    if((*p)->lp == NULL){ //Xóa node chỉ có cây con phải và node lá.
        q = *p;
        *p = (*p)->rp;
        free(q);
    }
    else if((*p)->rp == NULL){
        q = *p; 
        *p = (*p)->lp;
        free(q);
    }
    else{
        
    }    
}
// đầu tiên là tìm và xóa + nối lại 
void deleteT(struct Node** root, int value){
    if(*root != NULL){
        if(value < (*root)->key)
        deleteT(&(*root)->lp, value);
        else if(value > (*root)->key)
        deleteT(&((*root)->rp), value);
        else
        delNode(root);
    }
}

int main(){
    struct Node* huyle = NULL;
    int a[7] = { 45, 30, 70, 15, 60, 35, 90 };
    for(int i = 0; i < 7; i++){
        insertBST(&huyle, a[i]);
    }
    hienthigiua(huyle);
    struct Node* p = searchNode(huyle, 35);
    printf("\n%d", p->key);
}
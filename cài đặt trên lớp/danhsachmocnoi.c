#include<stdio.h>
#include<stdlib.h>
// khoi tao danh sach
struct Node{
    int data;
    struct Node* next;
};
void initList1(struct Node** head){
    *head = NULL;
}
// bổ sung value vào đầu ds
void insertbegin(int value, struct Node** head){
    struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode -> data = value;
    newnode -> next = *head;
    *head = newnode; 
}
// bổ sung vào cuối danh sách
void insertend (int value, struct Node** head){
    struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
    if(*head == NULL){
        newnode -> data = value;
        newnode -> next = *head;
        *head = newnode;
    }
    else{
        struct Node* ptr = *head;
        while(ptr->next != NULL){
        ptr = ptr->next;
        }
    newnode -> data = value;
    newnode -> next = NULL;
    ptr -> next = newnode;
    }
}
// thêm vào sau phần tử được trỏ bởi p
void insertAfter(struct Node** p, int value) {
    if (*p == NULL)
        return;
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = (*p)->next;
    (*p)->next = newNode;
}
// thêm vào trước phần tử được trỏ bởi p
void insertBefore(struct Node **head, struct Node *p, int value) {
    if (head == NULL || *head == NULL || p == NULL) {
        return;
    }
    struct Node *newNode = malloc(sizeof(struct Node));
    if (newNode == NULL) {
        return;
    }
    newNode->data = value;
    newNode->next = p;
    if (p == *head) {
        *head = newNode;
        return;
    }
    struct Node *ptr = *head;
    while (ptr != NULL && ptr->next != p) {
        ptr = ptr->next;
    }
    if (ptr == NULL) {
        free(newNode);
        return;
    }
    ptr->next = newNode;
}
// xóa phần tử đầu cuối
void deleteBegin(struct Node **head) {
    if (*head == NULL) {
        return;
    }
    struct Node *ptr = *head;
    *head = ptr->next;
    free(ptr);
}
void deleteEnd(struct Node **head) {
    if (*head == NULL) {
        return;
    }
    struct Node *ptr = *head;
    if (ptr->next == NULL) {
        *head = NULL;
        free(ptr);
        return;
    }
    while (ptr->next->next != NULL) {
        ptr = ptr->next;
    }
    struct Node *last = ptr->next;
    ptr->next = NULL;
    free(last);
}
//tim node có giá trị value
struct Node *searchNode(struct Node *head, int value) {
    while (head != NULL) {
        if (head->data == value) {
            return head;
        }
        head = head->next;
    }
    return NULL;
}
// hiển thị danh sách
void hienThi(struct Node *head) {
    if (head == NULL) {
        printf("Danh sach rong\n");
        return;
    }
    printf("Danh sach chua: ");
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}
int main(void) {
    struct Node *head;
    struct Node *p;

    puts("=== 1. Khoi tao danh sach ===");
    initList1(&head);
    hienThi(head);  // Danh sach rong

    puts("\n=== 2. Them vao dau va cuoi ===");
    insertend(20, &head);    // Them cuoi khi danh sach rong
    insertbegin(10, &head); // 10 20
    insertend(30, &head);   // Them cuoi khi da co nut
    hienThi(head);         // 10 20 30

    puts("\n=== 3. Tim nut ===");
    p = searchNode(head, 20);
    if (p != NULL) {
        printf("Tim thay: %d\n", p->data);
    }

    if (searchNode(head, 99) == NULL) {
        puts("Khong tim thay 99");
    }

    puts("\n=== 4. Chen sau va chen truoc nut 20 ===");
    insertAfter(&p, 25);
    hienThi(head);  // 10 20 25 30

    insertBefore(&head, p, 15);
    hienThi(head);  // 10 15 20 25 30

    puts("\n=== 5. Chen truoc nut dau ===");
    insertBefore(&head, head, 5);
    hienThi(head);  // 5 10 15 20 25 30

    puts("\n=== 6. Xoa dau va xoa cuoi ===");
    deleteBegin(&head);
    hienThi(head);  // 10 15 20 25 30

    deleteEnd(&head);
    hienThi(head);  // 10 15 20 25

    puts("\n=== 7. Xoa khi danh sach chi con mot nut ===");
    while (head != NULL && head->next != NULL) {
        deleteBegin(&head);
    }
    hienThi(head);  // 25

    deleteEnd(&head);
    hienThi(head);  // Danh sach rong

    puts("\n=== 8. Xoa khi danh sach rong ===");
    deleteBegin(&head);
    deleteEnd(&head);
    hienThi(head);  // Danh sach rong

    return 0;
}
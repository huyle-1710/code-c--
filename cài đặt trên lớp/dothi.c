#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define N 11

char *name[N] = {
    "Ha Noi",       // 0
    "Hai Duong",    // 1
    "Hung Yen",     // 2
    "Phu Ly",       // 3
    "Hoa Binh",     // 4
    "Son Tay",      // 5
    "Thai Nguyen",  // 6
    "Bac Ninh",     // 7
    "Bac Giang",    // 8
    "Uong Bi",      // 9
    "Hai Phong"     // 10
};

// CACH 1: MA TRAN KE

int a[N][N] = {0};

// Them canh vao ma tran ke
void addEdge1(int u, int v) {
    a[u][v] = 1;
    a[v][u] = 1;
}

// Khoi tao do thi
void initGraph1() {
    addEdge1(0, 1);  // D1
    addEdge1(1, 2);  // D2
    addEdge1(2, 3);  // D3
    addEdge1(3, 0);  // D4
    addEdge1(0, 4);  // D5
    addEdge1(0, 5);  // D6
    addEdge1(0, 6);  // D7
    addEdge1(0, 7);  // D8
    addEdge1(7, 8);  // D9
    addEdge1(8, 9);  // D10
    addEdge1(7, 9);  // D11
    addEdge1(9, 10); // D12
    addEdge1(1, 10); // D13
}

// In ma tran ke
void printGraph1() {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

// Duyet BFS bang ma tran ke
void BFS1(int start) {
    int visited[N] = {0};
    int queue[N];
    int front = 0;
    int rear = 0;

    // Dua dinh bat dau vao hang doi
    queue[rear++] = start;
    visited[start] = 1;

    while (front < rear) {
        int u = queue[front++];

        printf("%s ", name[u]);

        // Xet cac dinh ke voi u
        for (int v = 0; v < N; v++) {
            if (a[u][v] == 1 && visited[v] == 0) {
                queue[rear++] = v;
                visited[v] = 1;
            }
        }
    }
    printf("\n");
}

// CACH 2: DANH SACH KE

struct Node {
    int data;
    struct Node *next;
};

struct Node *head[N] = {NULL};

// Them mot phan tu vao cuoi danh sach
void insertEnd(struct Node **head, int value) {
    struct Node *newNode =
        (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        exit(1);
    }

    newNode->data = value;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
    }
    else {
        struct Node *ptr = *head;

        while (ptr->next != NULL) {
            ptr = ptr->next;
        }

        ptr->next = newNode;
    }
}

// Them canh vao danh sach ke
void addEdge2(int u, int v) {
    insertEnd(&head[u], v);
    insertEnd(&head[v], u);
}

// Khoi tao do thi
void initGraph2() {
    addEdge2(0, 1);  // D1
    addEdge2(1, 2);  // D2
    addEdge2(2, 3);  // D3
    addEdge2(3, 0);  // D4
    addEdge2(0, 4);  // D5
    addEdge2(0, 5);  // D6
    addEdge2(0, 6);  // D7
    addEdge2(0, 7);  // D8
    addEdge2(7, 8);  // D9
    addEdge2(8, 9);  // D10
    addEdge2(7, 9);  // D11
    addEdge2(9, 10); // D12
    addEdge2(1, 10); // D13
}

// In danh sach ke
void printGraph2() {
    for (int i = 0; i < N; i++) {
        printf("%s: ", name[i]);

        struct Node *ptr = head[i];

        while (ptr != NULL) {
            printf("%s -> ", name[ptr->data]);
            ptr = ptr->next;
        }

        printf("NULL\n");
    }
}

// Duyet BFS bang danh sach ke
void BFS2(int start) {
    int visited[N] = {0};
    int queue[N];
    int front = 0;
    int rear = 0;

    queue[rear++] = start;
    visited[start] = 1;

    while (front < rear) {
        int u = queue[front++];

        printf("%s ", name[u]);

        struct Node *ptr = head[u];

        // Duyet danh sach cac dinh ke voi u
        while (ptr != NULL) {
            int v = ptr->data;

            if (visited[v] == 0) {
                queue[rear++] = v;
                visited[v] = 1;
            }

            ptr = ptr->next;
        }
    }
    printf("\n");
}

// Giai phong bo nho
void freeGraph() {
    for (int i = 0; i < N; i++) {
        while (head[i] != NULL) {
            struct Node *temp = head[i];
            head[i] = head[i]->next;
            free(temp);
        }
    }
}

// In duong di tu nguon den v bang cach lan nguoc cac dinh truoc.
void printPath(int v, int parent[]) {
    if (parent[v] != -1) {
        printPath(parent[v], parent);
        printf(" -> ");
    }
    printf("%s", name[v]);
}

// Dijkstra tren ma tran ke. Gia tri 0 nghia la khong co canh.
void Dijkstra(int start) {
    int dist[N], parent[N], visited[N] = {0};

    for (int i = 0; i < N; i++) {
        dist[i] = INT_MAX;
        parent[i] = -1;
    }
    dist[start] = 0;

    for (int i = 0; i < N; i++) {
        // Chon dinh chua xet co khoang cach nho nhat.
        int u = -1;
        for (int v = 0; v < N; v++) {
            if (!visited[v] && (u == -1 || dist[v] < dist[u]))
                u = v;
        }
        if (u == -1 || dist[u] == INT_MAX) break;
        visited[u] = 1;

        // Neu di qua u ngan hon, cap nhat ca khoang cach va dinh truoc.
        for (int v = 0; v < N; v++) {
            if (!visited[v] && a[u][v] > 0 &&
                dist[u] + a[u][v] < dist[v]) {
                dist[v] = dist[u] + a[u][v];
                parent[v] = u;
            }
        }
    }

    printf("\nDijkstra tu %s (trong so moi canh bang 1)\n", name[start]);
    for (int v = 0; v < N; v++) {
        if (v == start) continue;
        if (dist[v] == INT_MAX) {
            printf("%s: khong co duong di\n", name[v]);
        } else {
            printf("%s (%d canh): ", name[v], dist[v]);
            printPath(v, parent);
            printf("\n");
        }
    }
}

// HAM MAIN
int main() {
    // Cach 1
    initGraph1();

    printf("MA TRAN KE:\n");
    printGraph1();

    printf("\nBFS bang ma tran ke:\n");
    BFS1(0);

    // Cach 2
    initGraph2();

    printf("\nDANH SACH KE:\n");
    printGraph2();

    printf("\nBFS bang danh sach ke:\n");
    BFS2(0);

    Dijkstra(0);
    
    freeGraph();

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define INF INT_MAX
#define MAX_VERTICES 10

// ------------------------ Fibonacci Node ------------------------
typedef struct FibNode {
    int vertex;
    int key;
    int degree;
    struct FibNode *parent, *child, *left, *right;
    int mark;
} FibNode;

// ------------------------ Fibonacci Heap ------------------------
typedef struct FibHeap {
    FibNode* min;
    int n;
} FibHeap;

FibNode* createNode(int vertex, int key) {
    FibNode* node = malloc(sizeof(FibNode));
    node->vertex = vertex;
    node->key = key;
    node->degree = 0;
    node->mark = 0;
    node->parent = node->child = NULL;
    node->left = node->right = node;
    return node;
}

FibHeap* createHeap() {
    FibHeap* H = malloc(sizeof(FibHeap));
    H->min = NULL;
    H->n = 0;
    return H;
}

void insert(FibHeap* H, FibNode* x) {
    if (H->min == NULL) {
        H->min = x;
    } else {
        // Insert into root list
        x->left = H->min;
        x->right = H->min->right;
        H->min->right->left = x;
        H->min->right = x;
        if (x->key < H->min->key)
            H->min = x;
    }
    H->n++;
}

FibNode* extractMin(FibHeap* H) {
    FibNode* z = H->min;
    if (z != NULL) {
        // Add z's children to root list
        if (z->child != NULL) {
            FibNode* c = z->child;
            do {
                FibNode* next = c->right;
                c->left = H->min;
                c->right = H->min->right;
                H->min->right->left = c;
                H->min->right = c;
                c->parent = NULL;
                c = next;
            } while (c != z->child);
        }
        // Remove z from root list
        z->left->right = z->right;
        z->right->left = z->left;

        if (z == z->right) {
            H->min = NULL;
        } else {
            H->min = z->right;
            // Note: consolidate not implemented in minimal version
        }
        H->n--;
    }
    return z;
}

void decreaseKey(FibHeap* H, FibNode* x, int k) {
    x->key = k;
    if (x->parent && x->key < x->parent->key) {
        // Simplified: no cascading cut here
        x->parent = NULL;
    }
    if (x->key < H->min->key)
        H->min = x;
}

int isEmpty(FibHeap* H) {
    return H->min == NULL;
}

// ------------------------ Graph ------------------------
typedef struct Edge {
    int dest;
    int weight;
    struct Edge* next;
} Edge;

Edge* graph[MAX_VERTICES];

void addEdge(int u, int v, int w) {
    Edge* e = malloc(sizeof(Edge));
    e->dest = v;
    e->weight = w;
    e->next = graph[u];
    graph[u] = e;
}

// ------------------------ Dijkstra ------------------------
void dijkstra(int V, int src) {
    int dist[V];
    FibNode* nodes[V];
    FibHeap* H = createHeap();

    for (int i = 0; i < V; i++) {
        dist[i] = INF;
        nodes[i] = createNode(i, INF);
        insert(H, nodes[i]);
    }

    dist[src] = 0;
    decreaseKey(H, nodes[src], 0);

    while (!isEmpty(H)) {
        FibNode* minNode = extractMin(H);
        int u = minNode->vertex;

        for (Edge* e = graph[u]; e != NULL; e = e->next) {
            int v = e->dest;
            int w = e->weight;
            if (dist[v] > dist[u] + w) {
                dist[v] = dist[u] + w;
                decreaseKey(H, nodes[v], dist[v]);
            }
        }
    }

    for (int i = 0; i < V; i++) {
        printf("Distance to %d: %s\n", i, dist[i] == INF ? "INF" : "");
        if (dist[i] != INF) printf(" %d\n", dist[i]);
    }
}

// ------------------------ Main ------------------------
int main() {
    int V = 5;
    addEdge(0, 1, 2);
    addEdge(0, 2, 4);
    addEdge(1, 2, 1);
    addEdge(1, 3, 7);
    addEdge(2, 4, 3);
    addEdge(3, 4, 1);

    dijkstra(V, 0);
    return 0;
}
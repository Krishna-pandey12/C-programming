// #include<stdio.h>
// #include<stdlib.h>

// struct Node {
//     int data;
//     struct Node *left , *right;

// };
// struct Node* create 


































// int main(){
//     struct Node*
// }

// #include <stdio.h>

// int main() {
//     int n, i, j;
//     printf("Enter number of vertices: ");
//     scanf("%d", &n);

//     int adj[n][n];
//     printf("Enter adjacency matrix:\n");
//     for(i = 0; i < n; i++)
//         for(j = 0; j < n; j++)
//             scanf("%d", &adj[i][j]);

//     int indeg[n], outdeg[n];

//     for(i = 0; i < n; i++) {
//         indeg[i] = outdeg[i] = 0;
//         for(j = 0; j < n; j++) {
//             outdeg[i] += adj[i][j];
//             indeg[i] += adj[j][i];
//         }
//     }

//     for(i = 0; i < n; i++) {
//         printf("Vertex %d: In-degree = %d, Out-degree = %d\n",
//                i, indeg[i], outdeg[i]);
//     }
//     return 0;
// }



// polynomial addition in c

#include <stdio.h>
#include <stdlib.h>

// Structure of polynomial node
struct Node {
    int coeff;
    int exp;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int c, int e) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->coeff = c;
    newNode->exp = e;
    newNode->next = NULL;
    return newNode;
}

// Insert node at end
void insertEnd(struct Node** head, int c, int e) {
    struct Node* newNode = createNode(c, e);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

// Display polynomial
void display(struct Node* head) {
    while (head != NULL) {
        printf("%dx^%d", head->coeff, head->exp);
        if (head->next != NULL)
            printf(" + ");
        head = head->next;
    }
    printf("\n");
}

// Add two polynomials
struct Node* addPoly(struct Node* p1, struct Node* p2) {
    struct Node* p3 = NULL;

    while (p1 != NULL && p2 != NULL) {
        if (p1->exp == p2->exp) {
            insertEnd(&p3, p1->coeff + p2->coeff, p1->exp);
            p1 = p1->next;
            p2 = p2->next;
        }
        else if (p1->exp > p2->exp) {
            insertEnd(&p3, p1->coeff, p1->exp);
            p1 = p1->next;
        }
        else {
            insertEnd(&p3, p2->coeff, p2->exp);
            p2 = p2->next;
        }
    }

    // Copy remaining terms
    while (p1 != NULL) {
        insertEnd(&p3, p1->coeff, p1->exp);
        p1 = p1->next;
    }

    while (p2 != NULL) {
        insertEnd(&p3, p2->coeff, p2->exp);
        p2 = p2->next;
    }

    return p3;
}

// Main function
int main() {
    struct Node *poly1 = NULL, *poly2 = NULL, *poly3 = NULL;

    // First Polynomial: 5x^3 + 4x^2 + 2x + 7
    insertEnd(&poly1, 5, 3);
    insertEnd(&poly1, 4, 2);
    insertEnd(&poly1, 2, 1);
    insertEnd(&poly1, 7, 0);

    // Second Polynomial: 3x^3 + 1x^2 + 6
    insertEnd(&poly2, 3, 3);
    insertEnd(&poly2, 1, 2);
    insertEnd(&poly2, 6, 0);

    printf("Polynomial 1: ");
    display(poly1);

    printf("Polynomial 2: ");
    display(poly2);

    poly3 = addPoly(poly1, poly2);

    printf("Sum Polynomial: ");
    display(poly3);

    return 0;
}

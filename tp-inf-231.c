#include <stdio.h>
#include <stdlib.h>

// Liste simplement chaînée
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// Liste doublement chaînée
typedef struct DNode {
    int data;
    struct DNode* next;
    struct DNode* prev;
} DNode;

// 1. Supprimer toutes les occurrences d'un élément dans une liste simplement chaînée
void supprimer_occurrences(Node** head, int val) {
    Node *temp;
    while (*head && (*head)->data == val) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
    Node* curr = *head;
    Node* prev = NULL;
    while (curr) {
        if (curr->data == val) {
            temp = curr;
            prev->next = curr->next;
            curr = curr->next;
            free(temp);
        } else {
            prev = curr;
            curr = curr->next;
        }
    }
}
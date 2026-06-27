//INSERT A NODE AT BEGINNNING,END,MIDDLE
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

// Insert at beginning
struct node* insertBegin(struct node *head, int data) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = head;
    return newNode;
}

// Insert at end
struct node* insertEnd(struct node *head, int data) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL) {
        return newNode;
    }

    struct node *temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;

    return head;
}

// Display list
void display(struct node *head) {
    struct node *temp = head;
    if (temp == NULL) {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Main function
int main() {
    struct node *head = NULL;

    head = insertBegin(head, 10);
    head = insertBegin(head, 5);
    head = insertEnd(head, 20);
    head = insertEnd(head, 30);

    printf("Linked List:\n");
    display(head);

    return 0;
}

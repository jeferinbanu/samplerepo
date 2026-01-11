#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int detectCycle(struct Node* head) {
    struct Node *slow = head, *fast = head;
    while (slow && fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) {
            return 1;
        }
    }
    return 0;
}

struct Node* createNode(int data) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = data;
    temp->next = NULL;
    return temp;
}

int main() {
    struct Node* head = createNode(1);
    head->next = createNode(2);
    head->next->next = createNode(3);
    head->next->next->next = createNode(4);
    head->next->next->next->next = head->next->next;

    if (detectCycle(head)) {
        printf("Cycle detected.\n");
    } else {
        printf("No cycle detected.\n");
    }

    struct Node* head2 = createNode(10);
    head2->next = createNode(20);

    if (detectCycle(head2)) {
        printf("Cycle detected.\n");
    } else {
        printf("No cycle detected.\n");
    }

    return 0;
}

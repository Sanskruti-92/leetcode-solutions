#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

// Reverse a linked list
struct ListNode* reverseList(struct ListNode* head)
{
    struct ListNode *previous = NULL;
    struct ListNode *current = head;

    while (current != NULL)
    {
        struct ListNode *nextNode = current->next;
        current->next = previous;
        previous = current;
        current = nextNode;
    }

    return previous;
}

// Create a new node
struct ListNode* createNode(int value)
{
    struct ListNode* newNode = malloc(sizeof(struct ListNode));
    newNode->val = value;
    newNode->next = NULL;
    return newNode;
}

// Print linked list
void printList(struct ListNode* head)
{
    while (head != NULL)
    {
        printf("%d ", head->val);
        head = head->next;
    }
    printf("\n");
}

// Local testing
int main()
{
    struct ListNode* head1 = createNode(1);
    head1->next = createNode(2);
    head1->next->next = createNode(3);
    head1->next->next->next = createNode(4);
    head1->next->next->next->next = createNode(5);

    struct ListNode* head2 = createNode(1);

    head1 = reverseList(head1);
    head2 = reverseList(head2);

    printf("Test Case 1: ");
    printList(head1);

    printf("Test Case 2: ");
    printList(head2);

    return 0;
}
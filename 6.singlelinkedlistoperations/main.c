#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head1 = NULL, *head2 = NULL;

struct node *create()
{
    struct node *head = NULL, *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }

    return head;
}

void display(struct node *head)
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("Linked List is Empty\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void sort(struct node *head)
{
    struct node *i, *j;
    int temp;

    for (i = head; i != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            if (i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

struct node *reverse(struct node *head)
{
    struct node *prev = NULL, *current = head, *next;

    while (current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

struct node *concatenate(struct node *head1, struct node *head2)
{
    struct node *temp;

    if (head1 == NULL)
        return head2;

    temp = head1;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = head2;

    return head1;
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- LINKED LIST OPERATIONS ---\n");
        printf("1. Create First Linked List\n");
        printf("2. Create Second Linked List\n");
        printf("3. Sort First Linked List\n");
        printf("4. Reverse First Linked List\n");
        printf("5. Concatenate Two Linked Lists\n");
        printf("6. Display First Linked List\n");
        printf("7. Display Second Linked List\n");
        printf("8. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                head1 = create();
                break;

            case 2:
                head2 = create();
                break;

            case 3:
                sort(head1);
                printf("Linked List Sorted Successfully\n");
                display(head1);
                break;

            case 4:
                head1 = reverse(head1);
                printf("Linked List Reversed Successfully\n");
                display(head1);
                break;

            case 5:
                head1 = concatenate(head1, head2);
                head2 = NULL;
                printf("Linked Lists Concatenated Successfully\n");
                display(head1);
                break;

            case 6:
                display(head1);
                break;

            case 7:
                display(head2);
                break;

            case 8:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}


#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

struct node *head = NULL;

void insertFirst()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nNo space available\n");
        return;
    }

    printf("\nEnter the value to insert at front: ");
    scanf("%d", &newnode->data);

    newnode->link = head;
    head = newnode;

    printf("\nElement inserted: %d\n", newnode->data);
}

void insertLast()
{
    struct node *temp = head;
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nNo space available\n");
        return;
    }

    printf("\nEnter the element to insert at last: ");
    scanf("%d", &newnode->data);

    newnode->link = NULL;

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        while (temp->link != NULL)
        {
            temp = temp->link;
        }

        temp->link = newnode;
    }

    printf("\nElement inserted successfully: %d\n", newnode->data);
}

void insertLocation()
{
    int key;
    struct node *temp = head;
    struct node *newnode;

    if (head == NULL)
    {
        printf("\nList empty\n");
        return;
    }

    printf("\nEnter the key after which you want to add element: ");
    scanf("%d", &key);

    while (temp != NULL && temp->data != key)
    {
        temp = temp->link;
    }

    if (temp == NULL)
    {
        printf("\nValue does not exist\n");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nNo space available\n");
        return;
    }

    printf("\nEnter the element to insert: ");
    scanf("%d", &newnode->data);

    newnode->link = temp->link;
    temp->link = newnode;

    printf("\nValue inserted successfully: %d\n", newnode->data);
}

void deleteFirst()
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("\nList empty\n");
        return;
    }

    head = temp->link;

    printf("\nValue deleted: %d\n", temp->data);

    free(temp);
}

void deleteLast()
{
    struct node *temp = head;
    struct node *prev = NULL;

    if (head == NULL)
    {
        printf("\nEmpty list\n");
        return;
    }

    if (temp->link == NULL)
    {
        printf("\nValue %d deleted\n", temp->data);
        head = NULL;
        free(temp);
        return;
    }

    while (temp->link != NULL)
    {
        prev = temp;
        temp = temp->link;
    }

    printf("\nValue %d deleted\n", temp->data);

    prev->link = NULL;
    free(temp);
}

void deleteLocation()
{
    int key;
    struct node *temp = head;
    struct node *prev = NULL;

    if (head == NULL)
    {
        printf("\nEmpty list\n");
        return;
    }

    printf("\nEnter the key that you want to delete: ");
    scanf("%d", &key);

    if (temp->data == key)
    {
        head = temp->link;

        printf("\nValue %d is deleted\n", temp->data);

        free(temp);
        return;
    }

    while (temp != NULL && temp->data != key)
    {
        prev = temp;
        temp = temp->link;
    }

    if (temp == NULL)
    {
        printf("\nValue does not exist\n");
        return;
    }

    prev->link = temp->link;

    printf("\nValue %d is deleted\n", temp->data);

    free(temp);
}

void search()
{
    struct node *temp = head;
    int pos = 1;
    int found = 0;
    int val;

    if (head == NULL)
    {
        printf("\nEmpty list\n");
        return;
    }

    printf("\nEnter the value to search: ");
    scanf("%d", &val);

    while (temp != NULL)
    {
        if (temp->data == val)
        {
            printf("%d value found at location %d\n",
                   temp->data, pos);
            found = 1;
        }

        pos++;
        temp = temp->link;
    }

    if (!found)
    {
        printf("Value %d does not exist\n", val);
    }
}

void display()
{
    struct node *temp = head;

    if (temp == NULL)
    {
        printf("\nList is empty\n");
        return;
    }

    printf("\nElements in the list:\n");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->link;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    printf("\nSingly Linked List\n");

    do
    {
        printf("\n--------------------------------");
        printf("\n1 -> Insert First");
        printf("\n2 -> Insert Last");
        printf("\n3 -> Insert Location");
        printf("\n4 -> Delete First");
        printf("\n5 -> Delete Last");
        printf("\n6 -> Delete Location");
        printf("\n7 -> Search");
        printf("\n8 -> Display");
        printf("\n9 -> Exit");
        printf("\n--------------------------------");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insertFirst();
                break;

            case 2:
                insertLast();
                break;

            case 3:
                insertLocation();
                break;

            case 4:
                deleteFirst();
                break;

            case 5:
                deleteLast();
                break;

            case 6:
                deleteLocation();
                break;

            case 7:
                search();
                break;

            case 8:
                display();
                break;

            case 9:
                printf("\nExit\n");
                break;

            default:
                printf("\nINVALID CHOICE\n");
        }

    } while (choice != 9);

    return 0;
}


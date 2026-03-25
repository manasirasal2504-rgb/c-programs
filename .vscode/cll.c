#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void Append(Node **r, int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    if ((*r) == NULL)
        newNode->next = newNode;
    else
    {
        newNode->next = (*r)->next;
        (*r)->next = newNode;
    }
    (*r) = newNode;
}

void display(Node *head)
{
    Node *temp = head->next;

    while (temp != head)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
    printf("%d\n", temp->data);
}

int search(Node *head, int data)
{
    Node *temp = head->next;

    while (temp != head)
    {
        if (temp->data == data)
            return 1;
        temp = temp->next;
    }
    return temp->data == data;
}
int count(Node *head)
{
    Node *temp = head->next;
    int cnt = 0;

    if (head == NULL)
        return cnt;
    while (temp != head)
    {
        cnt++;
        temp = temp->next;
    }
    return cnt + 1;
}

void insertFirst(Node **r, int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    if ((*r) == NULL)
        (*r) = newNode;
    else
        newNode->next = (*r)->next;
    (*r)->next = newNode;
}

void deleteFirst(Node **r)
{
    if ((*r)->next == (*r))
    {
        (*r)->next = NULL;
        (*r) = NULL;
    }
    else
    {
        Node *del = (*r)->next;
        (*r)->next = del->next;
        del->next = NULL;
        free(del);
    }
}
void deleteLast(Node**r){
    if((*r)->next==(*r))
    {
        (*r)->next=NULL;
        free(*r);
    }
    else{
        Node*del=(*r)->next;
        while(del->next!=(*r))
        del=del->next;
        del->next=(*r)->next;
        (*r)->next=NULL;
        (*r)=del;
    }
}
int main()
{
    Node *head = NULL;
    int ch, data, pos;

    while (1)
    {
        printf("\n1. Append\n2. Display\n3. Search\n4. Count\n5.Add first\n6.Delete first\n7.Delete last\n 8. Insert In Between\n9. Delete In Between\n10. Delete By Value\n11. EXIT\nEnter a Choice : ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            printf("Enter a data: ");
            scanf("%d", &data);
            Append(&head, data);
            break;

        case 2:
            if (head == NULL)
            {
                printf("Linked List is empty");
                continue;
            }
            display(head);
            break;
        case 3:
            printf("Enter a data : ");
            scanf("%d", &data);

            if (search(head, data))
                printf("FOUND !!");
            else
                printf("NOT FOUND !!");
            break;
        case 4:
            printf("count of Nodes are : %d", count(head));
            break;
        case 5:
            printf("Enter a Data: ");
            scanf("%d", &data);
            insertFirst(&head, data);
            break;
        case 6:
            if (head == NULL)
            {
                printf("Linked List is empty");
                continue;
            }
            deleteFirst(&head);
            break;
        case 7:
             if (head == NULL)
            {
                printf("Linked List is empty");
                continue;
            }
            else
            deleteLast(&head);
            break;
            
           
        default:
            printf("INVALID CHOICE!!");
            break;
        
        }
    }
    return 0;
}
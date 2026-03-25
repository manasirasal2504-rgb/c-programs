#include<stdio.h>
#include<stdlib.h>

typedef struct Node
{
    int data;
    struct Node*next;

}Node;

void accept(Node **r,int n){

    Node *temp =(*r) = (Node *)malloc(sizeof(Node));
    int i;
    scanf("%d",&temp->data);
    for(i=1;i<n;i++)
    {
        temp->next =(Node *)malloc(sizeof(Node));
        temp=temp->next;
        scanf("%d",&temp->data);
    }
    temp->next = NULL;
}
    void display(Node *head){
        while (head!=NULL)
        {
            printf("%d\n",head->data);
            head=head->next;
        }
        
    }
    void deletefirst(node**r){
        if()
    }
int main()
{
    Node *head=NULL;
    int n;
    printf("Enter a N:");
    scanf("%d",&n);

    accept(&head,n);

    printf("\nGiven data is :\n");
    display(head);

    return 0;
    

}
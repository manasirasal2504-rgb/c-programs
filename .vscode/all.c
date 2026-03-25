#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
    int data;
    struct Node *pre,*next;
}Node;
void append(Node **r,int data){
    Node *newnode =(Node *)malloc(sizeof(Node));
    newnode->next = newnode->pre = NULL;
    newnode->data=data;
    if((*r)==NULL)

    (*r)=newnode;
    else{
        Node *temp=(*r);
        while(temp->next!=NULL)
        temp=temp->next;
        temp->next=newnode;
        newnode->pre=temp;
    
    }

}
    void display(Node *head)
    {
        while(head != NULL)
        {
            printf("%d\n",head->data);
            head = head->next;
        }
    }
int count(Node *head){
    int cnt = 0;
    while(head!=NULL)
    {
        cnt++;
        head=head->next;

    }
    return cnt;
}
int search(Node *head,int data){
    while ((head!=NULL))
    {
        if(head->data == data)
        return 1;

        head=head->next;
    }
    return 0;
    
}
void insertFirst(Node **r,int data){
    Node *newNode = (Node *)malloc(size of(Node));
    newNode->next = newNode->pre = NULL;
    newNode->data = data;
    if((*r)==NULL)

    (*r)=newNode;
    else{
        newNode->next = (*r);
        (*r)->pre=newNode;
        (*r)=newNode;
}
}

int main()
{
    Node *head = NULL;
    int data,ch;
    while ((1))
    {
        printf("\n1.Append\n2.Display\n3.Search\n4.Count\n5.Insert First\n6.Delete First\n7.Delete last\n8.insert in between\n9.delete in between\n10.delete by value\n11.enter a choice");
        scanf("%d",&ch);
        switch ((ch))
        {
        case 1:
            printf("enter a data:");
            scanf("%d",&data);
            append(&head,data);
            break;
        case 2:
            display(head);
            break;
        case 3:
            printf("count is:%d",count(head));
            break;
        case 4:
            printf("enter a data for search:");
            scanf("%d",&data);
            if(search(head,data))
            printf("found!!!!");
            else
                printf("not found!!!");
            break;
        
        default:
            break;
        }
    }
    
}
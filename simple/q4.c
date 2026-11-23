
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node* insertLast(struct node *head,int value)
{
    struct node *newnode,*temp;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=NULL;
    if(head==NULL)
    {
        head=newnode;
    }
    else
    {
        temp=head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newnode;
    }
    return head;
}
void display(struct node *head)
{
    struct node *temp=head;
    while(temp!=NULL)
    {
        printf("%d -> ",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
struct node* reverse(struct node *head)
{
    struct node *prev=NULL,*current=head,*next=NULL;
    while(current!=NULL)
    {
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    return prev;
}
int main()
{
    struct node *head=NULL;
    head=insertLast(head,10);
    head=insertLast(head,20);
    head=insertLast(head,30);
    head=insertLast(head,40);
    printf("Original Linked List:\n");
    display(head);
    head=reverse(head);
    printf("Reversed Linked List:\n");
    display(head);
    return 0;
}

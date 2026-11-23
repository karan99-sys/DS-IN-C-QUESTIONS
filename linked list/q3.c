//SLL
#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *create(int val)
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=val;
    newnode->next=NULL;
    return newnode;
}
void insertL(struct node **head,int val)
{
    struct node *newnode;
    struct node *temp;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=val;
    newnode->next=NULL;
    if(*head==NULL){
        *head=newnode;
    }
    else
    {
        temp=*head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newnode;
    }
}
void display(struct node **head)
{
    struct node *temp = *head;
    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
void merge(struct node **head1,struct node **head2)
{
    struct node *temp=*head1;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=*head2;
}
void displayM(struct node **head1)
{
    struct node *temp = *head1;
    printf("merged linked list");
    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
void search(struct node **head1)
{
    int n,found=0,count=0,pos;
    printf("enter the number to search");
    scanf("%d",&n);
    struct node *temp = *head1;
    while(temp!=NULL)
    {
        if(n==temp->data)
        {
            found=1;
            count++;
            pos=count;
            break;
        }
        count++;
        temp=temp->next;
    }
    if(found==1)
    {
        printf("elemnet found at position %d",pos);
    }
    else{
        printf("not found");
    }
}
void sum(struct node **head1)
{
    if(*head1==NULL)
    {
        printf("SUM IS 0 CUZ LINKED LIST IS EMPTY ");
        return ;
    }
    struct node *temp=*head1;
    int ss=0;
    while(temp!=NULL)
    {
        ss=temp->data+ss;
        temp=temp->next;
    }
    printf("sum is -:%d",ss);
}
int main()
{
    struct node *head1 = NULL;
    struct node *head2 = NULL;
    insertL(&head1, 10);
    insertL(&head1, 9);
    insertL(&head2, 13);
    insertL(&head2, 16);
    display(&head1);
    display(&head2);
    merge(&head1,&head2);
    displayM(&head1);
    search(&head1);
    sum(&head1);
}
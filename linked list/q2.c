//implementation of doubly linked list
#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;
};
int create(int value)
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=NULL;
    newnode->prev=NULL;
    return newnode;
}
int insertF(struct node **head,int value)
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=NULL;
    newnode->prev=NULL;
    if(*head!=NULL)
    {
       newnode->next=*head;
       (*head)->prev=newnode;  
    }
   *head=newnode;  
}
int insertL(struct node **head,int value)
{
    struct node *newnode=create(value);
    if(*head!=NULL){
        struct node *temp=*head;
        while(temp->next!=NULL)
        {
           temp=temp->next;
        }
        temp->next=newnode; 
        newnode->prev=temp;
        return;
    }
}
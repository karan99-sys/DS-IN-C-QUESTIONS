

#include<stdio.h>
#include<stdlib.h>
struct node
{
    int coeff;
    int pow;
    struct node *next;
};
struct node* insertLast(struct node *head,int c,int p)
{
    struct node *newnode,*temp;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->coeff=c;
    newnode->pow=p;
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
        printf("%dx^%d",temp->coeff,temp->pow);
        if(temp->next!=NULL)
            printf(" + ");
        temp=temp->next;
    }
    printf("\n");
}
void addPolynomial(struct node *p1,struct node *p2)
{
    struct node *temp1=p1,*temp2=p2;
    while(temp1!=NULL && temp2!=NULL)
    {
        if(temp1->pow==temp2->pow)
        {
            temp1->coeff=temp1->coeff+temp2->coeff;
            temp1=temp1->next;
            temp2=temp2->next;
        }
        else if(temp1->pow>temp2->pow)
        {
            temp1=temp1->next;
        }
        else
        {
            printf("Polynomials must have matching powers in this program.\n");
            return;
        }
    }
    if(temp1==NULL && temp2==NULL)
        printf("Addition completed.\n");
    else
        printf("Polynomials must have matching powers in this program.\n");
}
int main()
{
    struct node *p1=NULL,*p2=NULL;
    int n,c;
    printf("Enter degree of polynomial: ");
    scanf("%d",&n);
    printf("Enter coefficients of first polynomial:\n");
    for(int i=n;i>=0;i--)
    {
        scanf("%d",&c);
        p1=insertLast(p1,c,i);
    }
    printf("Enter coefficients of second polynomial:\n");
    for(int i=n;i>=0;i--)
    {
        scanf("%d",&c);
        p2=insertLast(p2,c,i);
    }
    printf("First Polynomial: ");
    display(p1);
    printf("Second Polynomial: ");
    display(p2);
    addPolynomial(p1,p2);
    printf("Result: ");
    display(p1);
    return 0;
}
// IMPLEMNETATION  OF A  SINGLY LINKED LIST 
#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
int size(struct node **head)
{
    int count=0;
    struct node *temp=*head;
    while(temp!=NULL)
    {
        count++;
        temp=temp->next;
    }
    return count;

}
void create(struct node **head,int value)
{
    struct node *newnode;
    newnode=(struct node *)malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        printf("failed memory alocation");
        return;
    }
    newnode->data=value;
    newnode->next=*head;
    *head=newnode;
}
void insertF(struct node **head,int value)
{
    struct node *newnode;
    newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=*head;
    *head=newnode;
}
void insertL(struct node **head,int value)
{
    struct node *newnode;
    struct node *temp=*head;
    newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=NULL;
   if(temp==NULL)
   {
      *head=newnode;
      return;
   }
   while(temp->next!=NULL)
   {
    temp=temp->next;
   }
   temp->next=newnode;
}
void deletionF(struct node **head)
{
    struct node *temp;
    if(*head==NULL)
    {
        printf("it is already empty");
        return;
    }
    temp=*head;
    *head=(*head)->next;
    free(temp);
}
void deleteL(struct node **head)
{
    struct node *temp;
    if(*head==NULL)
    {
        printf("empty my broo"); 
        return;
    }
    else if((*head)->next==NULL)
    {
        temp=*head;
        *head=(*head)->next;
        free(temp);
        return;
    }
    temp=*head;
    while(temp->next->next!=NULL)
    {
        temp=temp->next;
    }
    free(temp);
    temp->next=NULL;
}
void INSERT(struct node **head,int value,int n)
{
    struct node *newnode,*curr;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    if(n<1)
    {
        printf("invlsid position");
        return;
    }
    if(n==1)
    {
        newnode->next=*head;
        *head=newnode;
        return;
    }
    else
    {
        curr=*head;
        for(int i=1;i<n-1;i++)
        {
            curr=curr->next;
        }
        newnode->next=curr->next;
        curr->next=newnode;
    }
}
void DELETE(struct node **head,int n)
{
    struct node *curr=*head;
    struct node *prev=NULL;
    if(*head==NULL)
    {
        printf("empty");
        return;
    }
    if(n==1)
    {
        curr=*head;
        *head=(*head)->next;
        free(curr);
        return;
    }
    else
    {
        for(int i=1;i<n-1;i++)
        {
            prev=curr;
            curr=curr->next;
        }
        prev->next=curr->next;
        free(curr);
       
    }
}
void DELETELL(struct node **head,int n)
{
    int total=size(head);
    int index=total-n+1;
    struct node *curr=*head;
    struct node *prev=NULL;
    if(*head==NULL)
    {
        printf("empty");
        return;
    }
   if(index==1)
   {
       *head = (*head)->next;
        free(curr);
        return;
   }
    else
    {
        for(int i=1;i<index;i++)
        {
            prev=curr;
            curr=curr->next;
        }
        prev->next=curr->next;
        free(curr);
       
    }
}
void display(struct node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() 
{
    struct node *head = NULL; // Local head pointer (no globals)
    int choice, value, pos, cont;

    while (1) {
        printf("\n--- SINGLY LINKED LIST MENU ---\n");
        printf("1. Create List\n");
        printf("2. Insert at Front\n");
        printf("3. Insert at Last\n");
        printf("4. Delete at Front\n");
        printf("5. Delete at Last\n");
        printf("6. Display\n");
        printf("7. Insert at k-th Position\n");
        printf("8. Delete at k-th Position\n");
        printf("9. Delete k-th Node from Last\n");
        printf("10. Size of List\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                cont = 1;
                while (cont == 1) {
                    printf("Enter value: ");
                    scanf("%d", &value);
                    create(&head, value);
                    printf("Add another node? (1 = Yes, 0 = No): ");
                    scanf("%d", &cont);
                }
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertF(&head, value);
                break;

            case 3:
                printf("Enter value: ");
                scanf("%d", &value);
                insertL(&head, value);
                break;

            case 4:
                deletionF(&head);
                break;

            case 5:
                deleteL(&head);
                break;

            case 6:
                display(head); // Passed by value since display doesn't modify head
                break;

            case 7:
                printf("Enter value and position: ");
                scanf("%d %d", &value, &pos);
                INSERT(&head, value, pos);
                break;

            case 8:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                DELETE(&head, pos);
                break;

            case 9:
                printf("Enter position from last to delete: ");
                scanf("%d", &pos);
                DELETELL(&head, pos);
                break;

            case 10:
                printf("Total nodes: %d\n", size(&head));
                break;

            case 0:
                while (head != NULL) {
                    deletionF(&head); // Frees all nodes before exiting
                }
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}
#include<stdio.h>
#define max 10
int heap[max];
int n=0;
void insert(int val)
{
    int i=n;
    heap[n]=val;
    n++;
    if(n==max)
    {
        printf("it is full \n");
    }
    while(i>0)
    {
        int parent=(i-1)/2;
        if(heap[parent]>heap[i])
        {
            int temp=heap[i];
            heap[i]=heap[parent];
            heap[parent]= temp;
            i=parent;
        }
        else{
            break;
        }
    }
}
void display()
{
    int i;
    
    for(i=0;i<n;i++)
    {
        printf("%d\n",heap[i]);

    }
}
void delete()
{ 
    if(n==0)
    {
        printf("it is empty");
        return ;
    }
    heap[0]=heap[n-1];
    n--;
    int i=0;
    int smallest=i;
    while(1)
    {
        int p=(i-1)/2;
        int l=2*i+1;
        int r=2*i+2;
        if(l<n && heap[l]<heap[smallest])
        {
            smallest=l;
        }
        if(r<n && heap[r]<heap[smallest])
        {
            smallest=r;
        }
        if(smallest!=0)
        {
            int temp=heap[i];
            heap[i]=heap[p];
            heap[p]=temp;
            i=smallest;
        }
        else{
            break;
        }
    }

}
int main(){
    insert(90);
    insert(34);
    insert(32);
    display();
    delete();
    printf("________________\n");
    display();

}
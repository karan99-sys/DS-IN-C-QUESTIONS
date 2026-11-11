#include<stdio.h>
#include<stdlib.h>
char fizzbuzz(int n)
{
    for(int i=1;i<n;i++)
    {
        if(i%3==0 && i%5==0)
        {
            printf("fizzBuzz");
        }
        if(i%3==0)
        {
            printf("FIzz");
        }
        if(i%5==0)
        {
            printf("buzz");
        }
        else
        {
            printf("%d",i);
        }

    }

}
int main()
{
    int n;
    printf("enter the number");
    scanf("%d",&n);
    fizzbuzz(n);
}
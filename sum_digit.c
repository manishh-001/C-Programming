#include<stdio.h>
int main()
{
    int n,rem,sum=0;
    printf("Enter any number\n");
    scanf("%d",&n);
    while(n>0)
    {
        rem=n%10; 
        sum=sum+rem;
        n=n/10;
    }
    printf("The sum of the number is %d",sum);
    
}


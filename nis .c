/*#include<stdio.h>>
int main()
{
    int n,i;
    printf("Enter any number: ");
    scanf("%d",&n);
    for(i=1; i<=10; i++)
    {
        printf("%d*%d=%d",n,i);
        printf("\n");
    }
    return 0;
}
*/

#include<stdio.h>
int main(){
    int num,i, fact=1;
    printf("Enter a number:");
    scanf("%d",&num);
    for(i=0;i<num;i++){
        fact=fact*i;
        printf("The factorial is:%d",fact);
    }return 0;
}
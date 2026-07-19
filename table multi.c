#include<stdio.h>
int main()
{
    int i, n,c;
    printf("Enter a number for multiplication table:\n");
    scanf("%d",&n);
    for(i=1;i<11;i++){
        c=n*i;
        printf("\n%d*%d=%d",n,i,c);
    }
  
return 0;
}

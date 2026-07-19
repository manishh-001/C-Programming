#include<stdio.h>
int main()
{
    int science,math;
    printf("Enter the marks of science and math\n");
    scanf("%d%d",&science,&math);
    if(science>=40 && math>=40)
    {
        printf("45 rupees added");
    }
    else if(science<=40 || math<=40)
    {
        printf("15 rupees added");
    }
    return 0;
}

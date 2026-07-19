#include<stdio.h>
#include<string.h>
int main()
{
    char name[50], Ram[4]="Ram";
    while (1)
    {
 
    printf("Enter your name:\n");
    scanf("%s",name);
    
    if (strcmp(name, Ram) == 0){
        printf("You don't have access!!!");
        break;
    continue;
    
    }printf("This content is visiable to everyone except Ram."); 
    break;
}
    return 0;
}
#include<stdio.h>
int main(){
    float num;
    printf("Enter 1 if you have passed math:\n");
    printf("Enter 2 if you have passed science:\n");
    printf("Enter 3 if you have passed both:\n");
    scanf("%f",&num);
    if (num==1){
        printf("Congratulations you have passed math exam you will get RS15.\n");
    }else if (num==2){
        printf("Congratulations you have passed science exam you will get RS15.\n");
      }  else if (num==3){
        printf("Congratulations you have passed both exams you will get RS45.\n");
        }
   else{
    printf("Study Hard!");
   } 
    return 0;
}





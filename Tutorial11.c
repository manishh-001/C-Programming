#include<stdio.h>
int main(){
    float num1, num2, sum, pro, div, sub; int  choice;
    printf("Enter two numbers:\n");
    scanf("%f%f",&num1,&num2);
    printf("Enter number for operation:\n addition(1):\n divide(2):\n substraction(3):\n product(4):\n ");
    scanf("%d",&choice);
    switch (choice)
    {
    case 1:
    sum= num1+num2;
    printf("The sum is: %f",sum);
    
        break;
        case 2:
        if(num2 != 0){
        div= num1/num2;
        printf("The division is: %f",div);
        } else{
            printf("Cannot divide by 0.");
        }
            break;
            case 3:
            sub= num1-num2;
            printf("The sub is: %f",sub);
            
                break;
                case 4:
                pro= num1*num2;
                printf("The product is: %f",pro);
                
                    break;

    
    default:
    printf("Error Operator Choice!");
    }
    return 0;
}
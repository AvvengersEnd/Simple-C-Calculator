#include <stdio.h>

int main() {
    int a,b;
    char op;
    
    printf("Enter a value :");
    scanf("%d",&a);
    
    printf("Enter b value :");
    scanf("%d",&b);
    
    printf("Enter the operator (+,-,*,/):");
    scanf (" %c",&op);
    switch(op){
        case'+':
        printf("The sum of two numbers is:%d \n",a+b);
        break;
        
        case'-':
        printf("The difference of two numbers is:%d\n",a-b);
        break;
        
        case'*':
        printf("The product of two numbers is:%d\n",a*b);
        break;
        
        case'/':
        if (b != 0) {
                printf("The division of two numbers is: %.2f\n", (float)a / b);
            } else {
                printf("Error: Division by zero is not allowed.\n");
            }
        break;
        
        default:
        printf("ERROR: INVALID OPERATOR \n");
        break;
        
    }
    return 0;
}

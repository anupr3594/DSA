#include<stdio.h>

void Addition(float a, float b, float sum){
    
    printf("Enter First Value: ");
    scanf("%f", &a);
    printf("Enter Second Value: ");
    scanf("%f", &b);

    sum = a + b;

    printf("Sum Of %f and %f : %f\n",a,b,sum);
}

void Subtraction(float a, float b, float sub){
    
    printf("Enter First Value: ");
    scanf("%f", &a);
    printf("Enter Second Value: ");
    scanf("%f", &b);

    sub = a - b;
    printf("Subtraction Of %f and %f : %f\n",a,b,sub);
}

void Multiplication(float a, float b, float mul){
    printf("Enter First Value: ");
    scanf("%f", &a);
    printf("Enter Second Value: ");
    scanf("%f", &b);

    mul = a * b;

    printf("Multiplication Of %f and %f : %f\n",a,b,mul);
}


void Division(float a, float b, float div){
    
    printf("Enter First Value: ");
    scanf("%f", &a);
    printf("Enter Second Value: ");
    scanf("%f", &b);

    div = a / b;

    printf("Division Of %f and %f : %f\n",a,b,div);
}

int main() {
    int op;
    float a, b, sum, sub, div, mul;

    do{
        printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Exit\nChoose 1 - 5 To Perform Operations: ");
        scanf("%d", &op);

        switch (op) {
        case 1:
            printf("\nAddition Operations:\n");
            Addition(a,b,sum);
            break;
        
        case 2:
            printf("\nSubtraction Operations:\n");
            Subtraction(a,b,div);
            break;

        case 3:
            printf("\nMultiplication Operations:\n");
            Multiplication(a,b,mul);
            break;

        case 4:
            printf("\nDivision Operations:\n");      
            Division(a,b, div);
            break;

        case 5:
            printf("Thanks for visiting us!\n");
            break;

        default:
            printf("Invalid Operator!");
            break;
        }
    } while (op != 5);

    return 0;
}
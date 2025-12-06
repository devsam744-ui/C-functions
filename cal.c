#include<stdio.h>
int add(int a ,int b){
    printf("Enter two numbers to add: ");
    scanf("%d %d", &a, &b);
    return a + b;
}
int sub(int a, int b){
    printf("Enter two numbers to subtract: ");
    scanf("%d %d", &a, &b);
    return a - b;
}
int mul(int a, int b){
    printf("Enter two numbers to multiply: ");
    scanf("%d %d", &a, &b);
    return a * b;
}
int divide(int a, int b){
    printf("Enter two numbers to divide: ");
    scanf("%d %d", &a, &b);
    return a / b;
}
int mod(int a, int b){
    printf("Enter two numbers to find modulus: ");
    scanf("%d %d", &a, &b);
    return a % b;
}
int main(){
    int choice, result;
    printf("Select operation:\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Modulus\n Enter your choise: ");
    scanf("%d", &choice);
    switch(choice){
        case 1:
            result = add(0, 0);
            printf("Result: %d\n", result);
            break;
        case 2:
            result = sub(0, 0);
            printf("Result: %d\n", result);
            break;
        case 3:
            result = mul(0, 0);
            printf("Result: %d\n", result);
            break;
        case 4:
            result = divide(0, 0);
            printf("Result: %d\n", result);
            break;
        case 5:
            result = mod(0, 0);
            printf("Result: %d\n", result);
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}
#include <stdio.h>

int main() {
    int num1;
    scanf("%d",&num1);
    int num2=num1/10+num1%10*10;
    printf("The swap number is %d",num2);
    return 0;
}

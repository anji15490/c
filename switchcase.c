#include <stdio.h>
int main() {
    int a=10,b=5,ch;
    printf("1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n");
    scanf("%d",&ch);
    switch(ch) {
        case 1: printf("%d\n",a+b); break;
        case 2: printf("%d\n",a-b); break;
        case 3: printf("%d\n",a*b); break;
        case 4: printf("%d\n",a/b); break;
        default: printf("Invalid Choice\n");
    }
    return 0;
}


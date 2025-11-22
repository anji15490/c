#include <stdio.h>
int main() {
    int a=10,b=25,c=15;
    if(a>=b && a>=c) 
	printf("%d\n",a);
    else if(b>=a && b>=c) 
	printf("%d\n",b);
    else
	 printf("%d\n",c);
    return 0;
}


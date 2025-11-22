#include <stdio.h>
int main() 
{
    int n=1234,r=0;
    while(n){
	r=r*10+n%10;n/=10;
	}
    printf("%d\n",r);
    return 0;
}


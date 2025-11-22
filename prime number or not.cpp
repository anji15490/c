#include <stdio.h>
int main() {
    int n=29,flag=1;
    for(int i=2;i<n/2;i++) 
	if(n%i==0) flag=0;
    if(flag) 
	printf("Prime\n"); 
	else printf("Not Prime\n");
    return 0;
}


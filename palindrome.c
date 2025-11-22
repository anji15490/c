#include <stdio.h>
int main() 
{
    int n=121,temp=n,r=0;
    while(temp)
	{
	r=r*10+temp%10;temp/=10;
	}
    if(r==n) 
	printf("Palindrome\n");
	 else printf("Not Palindrome\n");
    return 0;
}


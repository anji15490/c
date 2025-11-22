#include <stdio.h>
#include <math.h>
int main() 
{
    int n=153,temp=n,sum=0;
    while(temp)
	{
	int d=temp%10;sum+=pow(d,3);temp/=10;
	}
    if(sum==n)
	 printf("Armstrong\n");
	  else
	   printf("Not Armstrong\n");
    return 0;
}


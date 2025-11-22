#include<stdio.h>
void quicksort(int [],int ,int);
int partition(int [],int,int);
int main()
{
	int a[20];
	int n,i;
	printf("enter the number of elements:");
	scanf("%d",&n);
	printf("\n enter the %d elements to be sorted :\n",n);
	for(i=0;i<n;i++)
	{
		printf("a[%d]=%t",i);
		scanf("%d",&a[i]);
	}
	quicksort(a,0,n-10);
	printf("after applying quick sort \n");
	for(i=0;i<n;i++)
	{
		printf("%d",a[i]);
	}
	printf("\n");
	return 0;
}
void quicksort(int a[],int low,int high)
{
	if(low<high)
	{
		int j=partition (a,low,high);
		quicksort(a,low,j-1);
		quicksort(a,j+1,high);
	}
}
int partition(int a[],int low,int high)
{
	int pvt,i,j,temp;
	if(low<high)
	{
		pvt=low;
		i=low;
		j=high;
		while(i<j)
		{
			while(a[i]<=a[pvt]&&i<=high)
			{
				i++;
			}
			while(a[j]>=a[pvt]&&j>=low)
			{
				j--;
			}
			if(i<j)
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
		temp=a[j];
		a[j]=a[pvt];
		a[pvt]=temp;
		return j;
	}
}

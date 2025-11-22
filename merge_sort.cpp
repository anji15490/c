#include<stdio.h>
void divide(int arr[],int i,int r);n
void divide(int arr[],int i,int m,int r);
int n;
int main()
{
	int arr[10];
	printf("enter the number of elements to be sorted:");
	scanf("%d",&n);
	printf("enter %d elements to be sorted : \n",n);
	for(int i=0;i<n;i++)
	{
		printf("arr[%d]=\t",i);
		scanf("%d",&arr[i]);
	}
	divide(arr,0,n-1);
	printf("\nsorted array is :\t");
	for(int i=0;i<n;i++)
	{
		printf("%4d",arr[i]);
	}
	printf("\n");
	return 0;
}
void divide(int arr[],int m,int r)
{
	int i,j,k,n1,n2;
	n1=m-1+1;
	n2=r-m;
	int L[n1],R[n2];
	for(i=0;i<n1;i++)
	L[i]=arr[1+i];
	for(j=0;j<n2;j++)
	R[j]=arr[m+1+j];
	i=0;
	j=0;
	k=1;
	while(i<n1&&j<n2)
	{
		if (L[i]<=R[j])
		{
			arr[k]=L[i];
			i++;
		}
		else
		{
			arr[k]=R[j];
			j++;
		}
		k++;
	}
	while(i<n1)
	{
		arr[k]=L[i];
		i++;
		k++;
	}
	while(i<n2)
	{
		arr[k]=R[j];
		j++;
		k++;
	}
}

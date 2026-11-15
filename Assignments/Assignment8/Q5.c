#include<stdio.h>
void alternate();
void main()
{
	alternate();
}
void alternate()
{
	int arr[10];
	printf("Enter the array elements:");
	for(int i=0;i<10;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("\nAlternate elements are:");
	for(int i=0;i<10;i=i+2)
	{
		printf("%d ",arr[i]);
	}
}
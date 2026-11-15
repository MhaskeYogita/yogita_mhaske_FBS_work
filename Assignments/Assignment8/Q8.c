//8.Mearge the given array...
#include<stdio.h>
void meargeArray();
void main()
{
	meargeArray();
}
void meargeArray()
{
	int arr1[5]={1,2,3,4,5};
	int arr2[5]={11,23,55,65,55};
	int arr3[10]={};
	for(int i=0;i<5;i++)
	{
		arr3[i]=arr1[i];
	}
	for(int i=0;i<5;i++)
	{
		arr3[i+5]=arr2[i];
	}
	printf("\nAfter the mearge:");
	for(int i=0;i<10;i++)
	{
		printf("%d ",arr3[i]);
	}
}
	
//sort the given array...
void sortArray();
void main()
{
	sortArray();
}
void sortArray()
{
	int arr[5]={20,40,10,56,79};
	int temp;
	for(int i=0;i<5;i++)
	{
		for(int j=i+1;j<5;j++)
		{
			if(arr[i]>arr[j])
			{
				temp=arr[i];
				arr[i]=arr[j];
				arr[j]=temp;
			}
		}
	}
	printf("\nSorted array:");
	for(int i=0;i<5;i++)
	{
		printf("%d ",arr[i]);
	}
}
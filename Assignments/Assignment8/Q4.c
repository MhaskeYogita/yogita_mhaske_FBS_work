//print even and odd elements in an array..
void main();
void main()
{
evenodd();
}
void evenodd()
{
	int arr[10];
	printf("Enter the array elements:");
	for(int i=0;i<10;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("\nEven numbers are:");
	for(int i=0;i<10;i++)
	{
		if(arr[i]%2==0)
		{
			printf("%d ",arr[i]);
		}
	}
	printf("\nOdd numbers are:");
	for(int i=0;i<10;i++)
	{
		if(arr[i]%2!=0)
		{
			printf("%d ",arr[i]);
		}
	}
}
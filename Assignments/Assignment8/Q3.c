//3.find sum of all array elements...
void sum();
void main()
{
   sum();	
}
void sum()
{
	int arr[5];
	int sum=0;
	printf("Enter the array elements:");
	for(int i=0;i<5;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(int i=0;i<5;i++)
	{
		sum=sum+arr[i];
	}
	printf("Sum of all array elements is: %d",sum);
}
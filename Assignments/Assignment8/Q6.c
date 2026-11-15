//6.print only prime numbers in an array...
void isprime();
void main()
{
   isprime();
}
void isprime()
{
		int arr[10];
	printf("Enter the array elements:");
	for(int i=0;i<10;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("\nthe prime numbers are:");
	for(int i=0;i<10;i++)
	{
		int count=0;
		for(int j=1;j<=arr[i];j++)
		{
			if(arr[i]%j==0)
			{
				count++;
			}
		}
		if(count==2)
		printf("%d ",arr[i]);
	}
}
	

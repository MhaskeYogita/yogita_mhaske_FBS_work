//2.Search the given number in an array...
void main()
{
	int arr[5];
	int no,flag=0;
	printf("Enter the array element:");
	for(int i=0;i<5;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("Enter number to search:");
	scanf("%d",&no);
	for(int i=0;i<5;i++)
	{
		if(arr[i]==no)
		{
			flag=1;
			break;
		}
	}
	if(flag==1)
	printf("Number is found");
	else
	printf("number is not found");
}
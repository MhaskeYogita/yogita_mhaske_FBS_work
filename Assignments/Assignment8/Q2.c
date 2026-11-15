//2.Search the given number in an array...
void search(int[],int);
void main()
{
	int arr[5]={20,40,66,73,10};
	serach(arr,5);
}
void serach(int arr[],int n)
{
	int no,flag=0;
	printf("Enter number to search:");
	scanf("%d",&no);
	for(int i=0;i<n;i++)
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
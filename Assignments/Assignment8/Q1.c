//1.find min and maxnumber in an array...
void minmax(int[],int);
void main()
{
	int arr[5]={20,40,66,73,10};
	minmax(arr,5);
}
void minmax(int arr[5],int n)
{
	
	int min,max;
	max=arr[0];
	min=arr[0];
	for(int i=1;i<n;i++)
	{
		if(arr[i]>max)
		{
			max=arr[i];
		}
		if(arr[i]<min)
		{
			min=arr[i];
		}
	}
	printf("Maximum number = %d",max);
	printf("\nMinmum number = %d",min);
}

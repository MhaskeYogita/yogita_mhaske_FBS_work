//7.print sum of array...
void allsum();
void main()
{
	allsum();
}
void allsum()
{
	int arr1[5]={1,2,3,4,5};
	int arr2[5]={1,2,3,4,5};
	int arr3[5]={};
	for(int i=0;i<5;i++)
	{
			arr3[i]=arr1[i]+arr2[i];
	}
      printf("\naddition of array is:");
      for(int i=0;i<5;i++)
      {
      		printf("%d ",arr3[i]);
	  }
     
}
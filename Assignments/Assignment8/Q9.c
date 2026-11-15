//9.reverse the given array...
void arrayReverse();
void main()
{
  arrayReverse();	
}
void arrayReverse()
{
	int arr[5]={10,20,30,40,50};
	for(int i=4;i>=0;i--)
	{
		printf("%d ",arr[i]);
	}
}
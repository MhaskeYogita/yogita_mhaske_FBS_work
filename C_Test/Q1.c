//Q1.c write a program to count number words in a string..

void main()
{
	char str[100];
	printf("Enter the String:");
	
	gets(str);
	int words=countWords(str);
	printf("%d",words);
}
int countWords(char* str)
{
	int i=0;
	int count=1;
	while(str[i]!='\0')
	{
		if(str[i]==' ' && str[i+1]!=' ' && str[i+1]!='\0')
		count++;
		i++;
	}
	return count;
}
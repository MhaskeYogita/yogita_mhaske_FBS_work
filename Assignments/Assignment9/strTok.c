#include<stdio.h>
#include<string.h>
void main()
{
	char str1[]="First Bit Solution";
	char *ptr=strtok(str1, " ");
	while(ptr!=NULL)
	{
		printf("%s\n",ptr);
		ptr=strtok(NULL," ");
	}
}

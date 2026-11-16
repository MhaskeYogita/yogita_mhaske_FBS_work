#include<stdio.h>
#include<string.h>
void main()
{
	char str1[]="yogita";
	char str2[]="g";
	char *ptr=strpbrk(str1,str2);// find the matching char and print string from them
	printf("%s",ptr);
	free(ptr);
}
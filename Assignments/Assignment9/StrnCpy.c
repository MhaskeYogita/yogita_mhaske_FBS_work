#include<stdio.h>
#include<string.h>
void main()
{
	char str[]="Yogita";
	char str1[20];
	strncpy(str1,str,3);
	str1[3]='\0';
	printf("copied stirng is=%s",str1);
}
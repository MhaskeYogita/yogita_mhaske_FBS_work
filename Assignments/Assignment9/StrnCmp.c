#include<stdio.h>
#include<string.h>
void main()
{
	char str1[20]="Yogita";
	char str2[20]="Yogita";
	printf("%d",strncmp(str1,str2,4));
}
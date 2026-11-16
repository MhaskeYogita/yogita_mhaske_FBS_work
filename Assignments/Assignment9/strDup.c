#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void main()
{
	char str[]="Yogita";
	char *ptr=strdup(str);
	printf("%s",ptr);
	free(ptr);
}
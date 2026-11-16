#include<stdio.h>
#include<string.h>
void main()
{
	char str1[20]="Yogita ";
	char str2[]="Mhaske";
	strncat(str1,str2,3);
	printf("copied stirng is=%s",str1);
}
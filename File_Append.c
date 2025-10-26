// Write a program in c to append new data in above file and print it.
#include<stdio.h>
#include<conio.h>
void main(){
	FILE *ptr;
	char *info,c;
	clrscr();
	ptr=fopen("C:\\data.txt","a");
	printf("Enter Information : ");
	gets(info);
	fprintf(ptr,"%s",info);
	fclose(ptr);
	printf("\n\nInformation Successfully Stored");
	printf("\nAppend Information is...\n");
	ptr=fopen("C:\\data.txt","r");
	while((c=getc(ptr))!=EOF)
		printf("%c",c);
	fclose(ptr);
	getch();
}
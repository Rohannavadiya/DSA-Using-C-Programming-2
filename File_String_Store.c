// Write a program in c to create and store any information in a text file.
#include<stdio.h>
#include<conio.h>
void main(){
	FILE *ptr;
	char *info;
	clrscr();
	ptr=fopen("C:\\data.txt","w");
	printf("Enter Information : ");
	gets(info);
	fprintf(ptr,"%s",info);
	fclose(ptr);
	printf("\n\nInformation Successfully Stored : %s",info);
	getch();
}
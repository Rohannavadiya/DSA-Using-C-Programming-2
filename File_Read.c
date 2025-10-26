// Write a program in c to read above information from file.
#include<stdio.h>
#include<conio.h>
void main(){
	FILE *ptr;
	char c;
	clrscr();
	printf("Information is...\n");
	ptr=fopen("C:\\data.txt","r");
	while((c=getc(ptr))!=EOF)
		printf("%c",c);
	fclose(ptr);
	getch();
}
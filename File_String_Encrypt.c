Write a program in c to encrypt data by following into text file.
// For Example:
// Input : ”Hello World”
// Then in file data it will store by increasing +2 in each character
#include<stdio.h>
#include<conio.h>
void main(){
	FILE *ptr;
	char c;
	clrscr();
	printf("Enter String : ");
	ptr=fopen("C:\\Data.txt","w");
	while((c=getchar())!=EOF)
		putc(c+2,ptr);
	fclose(ptr);
	getch();
}
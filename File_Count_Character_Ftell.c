// Write a program in c to print total character from above file using ftell().
#include<stdio.h>
#include<conio.h>
void main(){
	FILE *ptr;
	char c;
	int count;
	clrscr();
	printf("Information is...\n");
	ptr=fopen("C:\\data.txt","r");
	while((c=getc(ptr))!=EOF)
		printf("%c",c);
	count=ftell(ptr);
	fclose(ptr);
	printf("\n\nTotal Character is : %d",count);
	getch();
}
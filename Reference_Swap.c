// Write a C Program to swap two values with call by Reference.
#include<stdio.h>
#include<conio.h>
void swap(int *a,int *b){
	*a = *a + *b;
	*b = *a - *b;
	*a = *a - *b;
}
void main(){
	int a,b;
	clrscr();
	printf("Enter A : ");
	scanf("%d",&a);
	printf("Enter B : ");
	scanf("%d",&b);
	swap(&a,&b);
	printf("\n\nA : %d",a);
	printf("\nB : %d",b);
	getch();
}
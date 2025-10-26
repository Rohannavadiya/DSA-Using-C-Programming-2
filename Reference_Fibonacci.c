// Write a C Program to Print Fibonacci using call by Reference.
#include<stdio.h>
#include<conio.h>
int fibo(int *n){
	int i,a=0,b=1,c=1;
	for(i=1;i<=*n;i++){
		printf("%d ",c);
		c=a+b;
		a=b;
		b=c;
	}
}
void main(){
	int n;
	clrscr();
	printf("Enter Number : ");
	scanf("%d",&n);
	fibo(&n);
	getch();
}
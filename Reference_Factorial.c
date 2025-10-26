// Write a C Program to find out factorial numbers using call by Reference.
#include<stdio.h>
#include<conio.h>
int fact(int *n){
	int i,ans=1;
	for(i=*n;i>=1;i--)
		ans=ans*i;
}
void main(){
	int n,ans;
	clrscr();
	printf("Enter Number : ");
	scanf("%d",&n);
	ans=fact(&n);
	printf("\n\nFactorial of %d is %d",n,ans);
	getch();
}
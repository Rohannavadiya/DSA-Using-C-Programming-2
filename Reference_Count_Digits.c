// Write a Program in C to Count the digits of a given number using Recursion.
#include<stdio.h>
#include<conio.h>
int count(int n){
	static int num=0;
	if(n>0){
		num++;
		count(n/10);
	}
	return num;
}
void main(){
	int n,ans;
	clrscr();
	printf("Enter Number : ");
	scanf("%d",&n);
	ans=count(n);
	printf("\nTotal Digit is %d",ans);
	getch();
}
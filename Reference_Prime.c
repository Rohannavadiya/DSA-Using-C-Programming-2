// Write a Program in C to check if a number is a Prime number or not using Recursion.
#include<stdio.h>
#include<conio.h>
int count(int n){
	static int num=0,i=1;
	if(n%i==0){
		num++;
		i++;
	}
	else
		i++;
	if(i>n)
		return num;
	count(n);
}
void main(){
	int n,ans;
	clrscr();
	printf("Enter Number : ");
	scanf("%d",&n);
	ans=count(n);
	if(ans==2)
		printf("\nNumber is Prime");
	else
		printf("\nNumber is not Prime");
	getch();
}
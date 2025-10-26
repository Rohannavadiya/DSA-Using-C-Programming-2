// Write a program in c that takes n numbers and store prime numbers in file.
#include<stdio.h>
#include<conio.h>
void main(){
	FILE *ptr;
	int i,j,n,flag;
	clrscr();
	printf("Entre n Number : ");
	scanf("%d",&n);
	printf("\n\nPrime Number 1 to %d is...\n",n);
	ptr=fopen("C:\\Prime.txt","w");
	for(i=1;i<=n;i++){
		flag=0;
		for(j=1;j<=i;j++){
			if(i%j==0)
				flag++;
		}
		if(flag==2){
			printf("%d ",i);
			fprintf(ptr,"%d ",i);
		}
	}
	fclose(ptr);
	getch();
}
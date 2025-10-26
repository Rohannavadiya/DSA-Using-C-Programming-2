// Write a program in c that takes n number of values and store odd and
// even numbers in separate file.
#include<stdio.h>
#include<conio.h>
void main(){
	FILE *ptr,*odd,*even;
	int n,i,data;
	clrscr();
	printf("Enter n Number : ");
	scanf("%d",&n);
	printf("\nEnter %d Integer Data \n",n);
	ptr=fopen("C:\\data.txt","w");
	for(i=1;i<=n;i++){
		printf("Enter Data : ");
		scanf("%d",&data);
		fprintf(ptr,"%d ",data);
	}
	fclose(ptr);
	ptr=fopen("C:\\data.txt","r");
	odd=fopen("C:\\odd.txt","w");
	even=fopen("C:\\even.txt","w");
	for(i=1;i<=n;i++){
		fscanf(ptr,"%d ",&data);
		if(data%2==0)
			fprintf(even,"%d ",data);
		else
		fprintf(odd,"%d ",data);
	}
	fclose(even);
	fclose(odd);
	fclose(ptr);
	getch();
}
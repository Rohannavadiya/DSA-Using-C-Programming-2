// Write a program in c that store any 3 student’s information like name,rno
// and courses in the file.
#include<stdio.h>
#include<conio.h>
void main(){
	FILE *ptr;
	int i,rno;
	char *name,*course;
	clrscr();
	ptr=fopen("C:\\data.txt","w");
	for(i=1;i<=3;i++){
		printf("\nEnter %d Student Detali\n");
		printf("\nEnter Name : ");
		scanf("%s",name);
		printf("Enter Rollno. : ");
		scanf("%d",&rno);
		printf("Enter Course : ");
		scanf("%s",course);
		fprintf(ptr,"\n%s\t%d\t%s",name,rno,course);
	}
	fclose(ptr);
	getch();
}
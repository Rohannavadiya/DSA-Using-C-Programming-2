/* write a c program to construct binary tree having student's roll number*/
#include<stdio.h>
#include<conio.h>
#include<process.h>
struct stud{
	int rno;
	struct stud *lptr,*rptr;
};
struct stud* create(int tmp){
	struct stud *root=(struct stud*)malloc(sizeof(struct stud));
	root->rno=tmp;
	root->lptr=NULL;
	root->rptr=NULL;
}
struct stud* ins(struct stud * root,int tmp){
	if(root==NULL)
		root=create(tmp);
	else{
		if(root->rno>tmp)
			root->lptr=ins(root->lptr,tmp);
		else if(root->rno<tmp)
			root->rptr=ins(root->rptr,tmp);
		else
			printf("\nDuplicate value is not allowed!");
	}
	return root;
}
void main(){
	struct stud *root=NULL;
	int ch;
	clrscr();
	while(1){
		printf("\n\n1.Insert");
		printf("\n0.Exit");
		printf("\n\nEnter choice: ");
		scanf("%d",&ch);
		switch(ch){
			case 1:
				printf("\nEnter rollno: ");
				scanf("%d",&ch);
				root=ins(root,ch);
				break;
			case 0:
				exit(0);
			default:
				printf("\nInvalid choice!");
		}
	}
	getch();
}
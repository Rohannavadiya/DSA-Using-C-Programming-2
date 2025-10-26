/* write a c program to construct binary tree that contains information like
structure student's roll number and name and then display data in in-order*/
#include<stdio.h>
#include<conio.h>
#include<process.h>
#include<string.h>
struct stud{
	int rno;
	char *name;
	struct stud *lptr,*rptr;
};
struct stud* create(int tmp,char *name1){
	struct stud *root=(struct stud*)malloc(sizeof(struct stud));
	root->name=malloc(strlen(name1)+1);
	strcpy(root->name,name1);
	root->rno=tmp;
	root->lptr=NULL;
	root->rptr=NULL;
	return root;
}
struct stud* ins(struct stud * root,int tmp,char *name1){
	if(root==NULL)
		root=create(tmp,name1);
	else{
		if(root->rno>tmp)
			root->lptr=ins(root->lptr,tmp,name1);
		else if(root->rno<tmp)
			root->rptr=ins(root->rptr,tmp,name1);
		else
			printf("\nDuplicate value is not allowed!");
	}
	return root;
}
void in_order(struct stud *root){
	if(root!=NULL){
		in_order(root->lptr);
		printf("\n%d ->%s ",root->rno,root->name);
		in_order(root->rptr);
	}
}
void main(){
	struct stud *root=NULL;
	int ch;
	char *name1;
	clrscr();
	while(1){
		printf("\n\n1.Insert");
		printf("\n2.In order");
		printf("\n0.Exit");
		printf("\n\nEnter choice: ");
		scanf("%d",&ch);
		switch(ch){
			case 1:
				printf("\nEnter rollno: ");
				scanf("%d",&ch);
				printf("Enter name: ");
				scanf("%s",name1);
				root=ins(root,ch,name1);
				break;
			case 2:
				if(root!=NULL)
					in_order(root);
				else
					printf("\nInsert record first");
				break;
			case 0:
				exit(0);
			default:
				printf("\nInvalid choice!");
		}
	}
	getch();
}
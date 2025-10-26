/* write a c program to display roll number in in-oredr,pre-order,post-order*/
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
	return root;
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
void in_order(struct stud *root){
	if(root!=NULL){
		in_order(root->lptr);
		printf("%d ",root->rno);
		in_order(root->rptr);
	}
}
void pre_order(struct stud *root){
	if(root!=NULL){
		printf("%d ",root->rno);
		pre_order(root->lptr);
		pre_order(root->rptr);
	}
}
void post_order(struct stud *root){
	if(root!=NULL){
		post_order(root->lptr);
		post_order(root->rptr);
		printf("%d ",root->rno);
	}
}
void main(){
	struct stud *root=NULL;
	int ch;
	clrscr();
	while(1){
		printf("\n\n1.Insert");
		printf("\n2.In order");
		printf("\n3.Pre order");
		printf("\n4.Post order");
		printf("\n0.Exit");
		printf("\n\nEnter choice: ");
		scanf("%d",&ch);
		switch(ch){
			case 1:
				printf("\nEnter rollno: ");
				scanf("%d",&ch);
				root=ins(root,ch);
				break;
			case 2:
				if(root!=NULL)
					in_order(root);
				else
					printf("\nInsert record first");
				break;
			case 3:
				if(root!=NULL)
					pre_order(root);
				else
					printf("\nInsert record first");
				break;
			case 4:
				if(root!=NULL)
					post_order(root);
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
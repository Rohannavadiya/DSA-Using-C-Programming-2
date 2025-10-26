// Write a program in c to create binary tree and store each traversal
// techniques in separate file.
#include<stdio.h>
#include<conio.h>
#include<process.h>
struct stud{
	struct stud *lptr;
	int rno;
	struct stud *rptr;
};
struct stud *create(int val){
	struct stud *root=(struct stud *)malloc(sizeof(struct stud));
	root->rno=val;
	root->lptr=NULL;
	root->rptr=NULL;
	return root;
}
struct stud *ins(struct stud *root,int val){
	if(root==NULL)
		root=create(val);
	else{
		if(root->rno > val)
			root->lptr=ins(root->lptr,val);
		else if(root->rno < val)
			root->rptr=ins(root->rptr,val);
		else
			printf("\nDuplicate Value is not Allowed");
	}
	return root;
}
void in_order(struct stud *root,FILE *ptr){
	if(root!=NULL){
		in_order(root->lptr,ptr);
		printf("%d ",root->rno);
		fprintf(ptr,"%d ",root->rno);
		in_order(root->rptr,ptr);
	}
}
void pre_order(struct stud *root,FILE *ptr){
	if(root!=NULL){
		printf("%d ",root->rno);
		fprintf(ptr,"%d ",root->rno);
		pre_order(root->lptr,ptr);
		pre_order(root->rptr,ptr);
	}
}
void post_order(struct stud *root,FILE *ptr){
	if(root!=NULL){
		post_order(root->lptr,ptr);
		post_order(root->rptr,ptr);
		printf("%d ",root->rno);
		fprintf(ptr,"%d ",root->rno);
	}
}
void main(){
	FILE *ptr;
	struct stud *root=NULL;
	int ch,val;
	clrscr();
	while(1)
	{
		printf("\n1.Insert");
		printf("\n2.In Order");
		printf("\n3.Pre Order");
		printf("\n4.Post Order");
		printf("\n0.Exit");
		printf("\n\nEnter Your choice : ");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				printf("\nEnter Roll no. : ");
				scanf("%d",&val);
				root=ins(root,val);
				break;
			case 2:
				ptr=fopen("C:\\in_order.txt","w");
				in_order(root,ptr);
				fclose(ptr);
				break;
			case 3:
				ptr=fopen("C:\\pre_order.txt","w");
				pre_order(root,ptr);
				fclose(ptr);
				break;
			case 4:
				ptr=fopen("C:\\post_order.txt","w");
				post_order(root,ptr);
				fclose(ptr);
				break;
			case 0:
				exit(0);
			default:
				printf("\nInvalid Choice!");
		}
	}
	getch();
}
/* write a c program to create product in binary tree that can store product
name,product id(must be unique) in which you need to perform following
operation
	1. search product name by id
	2. update product name by id
*/
#include<stdio.h>
#include<conio.h>
#include<process.h>
#include<string.h>
struct product{
	int pid;
	char *pname;
	struct product *lptr,*rptr;
};
struct product* create(int tmp,char *pname1){
	struct product *root=(struct product*)malloc(sizeof(struct product));
	root->pname=malloc(strlen(pname1)+1);
	strcpy(root->pname,pname1);
	root->pid=tmp;
	root->lptr=NULL;
	root->rptr=NULL;
	return root;
}
struct product* ins(struct product * root,int tmp,char *pname1){
	if(root==NULL)
		root=create(tmp,pname1);
	else{
		if(root->pid>tmp)
			root->lptr=ins(root->lptr,tmp,pname1);
		else if(root->pid<tmp)
			root->rptr=ins(root->rptr,tmp,pname1);
		else
			printf("\nDuplicate value is not allowed!");
	}
	return root;
}
void in_order(struct product *root){
	if(root!=NULL){
		in_order(root->lptr);
		printf("\n%d ->%s",root->pid,root->pname);
		in_order(root->rptr);
	}
}
void pre_order(struct product *root){
	if(root!=NULL){
		printf("\n%d ->%s",root->pid,root->pname);
		pre_order(root->lptr);
		pre_order(root->rptr);
	}
}
void post_order(struct product *root){
	if(root!=NULL){
		post_order(root->lptr);
		post_order(root->rptr);
		printf("\n%d ->%s",root->pid,root->pname);
	}
}
void search(struct product * root,int tmp){
	if(root->pid==tmp)
		printf("\nProduct name: %s",root->pname);
	else if(root==NULL)
		printf("\nProduct not found");
	else{
		if(root->pid>tmp)
			search(root->lptr,tmp);
		else if(root->pid<tmp)
			search(root->rptr,tmp);
	}
	return root;
}
void update(struct product * root,int tmp){
	if(root->pid==tmp){
		printf("\nEnter Update Product name: ");
		scanf("%s",root->pname);
	}
	else if(root==NULL)
		printf("\nProduct not found");
	else{
		if(root->pid>tmp)
			update(root->lptr,tmp);
		else if(root->pid<tmp)
			update(root->rptr,tmp);
	}
	return root;
}
void main(){
	struct product *root=NULL;
	int ch;
	char *pname1;
	clrscr();
	while(1){
		printf("\n\n1.Insert");
		printf("\n2.In order");
		printf("\n3.Pre order");
		printf("\n4.Post order");
		printf("\n5.Serch");
		printf("\n6.Update");
		printf("\n0.Exit");
		printf("\n\nEnter choice: ");
		scanf("%d",&ch);
		switch(ch){
			case 1:
				printf("\nEnter product id: ");
				scanf("%d",&ch);
				printf("Enter product name: ");
				scanf("%s",pname1);
				root=ins(root,ch,pname1);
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
			case 5:
				if(root!=NULL){
					printf("\nEnter id to search: ");
					scanf("%d",&ch);
					search(root,ch);
				}
				else
					printf("\nInsert record first");
				break;
			case 6:
				if(root!=NULL){
					printf("\nEnter id to update: ");
					scanf("%d",&ch);
					update(root,ch);
				}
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
/* write a c program to binary tree that contains information of media
player that can store song name,singer name and song id in which you need to
prtform all the operations of binary tree*/
#include<stdio.h>
#include<conio.h>
#include<process.h>
#include<string.h>
struct media{
	int sid;
	char *sname,*siname;
	struct media *lptr,*rptr;
};
struct media* create(int tmp,char *sname1,char *siname1){
	struct media *root=(struct media*)malloc(sizeof(struct media));
	root->sname=malloc(strlen(sname1)+1);
	root->siname=malloc(strlen(siname1)+1);
	strcpy(root->sname,sname1);
	strcpy(root->siname,siname1);
	root->sid=tmp;
	root->lptr=NULL;
	root->rptr=NULL;
	return root;
}
struct media* ins(struct media * root,int tmp,char *sname1,char *siname1){
	if(root==NULL)
		root=create(tmp,sname1,siname1);
	else{
		if(root->sid>tmp)
			root->lptr=ins(root->lptr,tmp,sname1,siname1);
		else if(root->sid<tmp)
			root->rptr=ins(root->rptr,tmp,sname1,siname1);
		else
			printf("\nDuplicate value is not allowed!");
	}
	return root;
}
void in_order(struct media *root){
	if(root!=NULL){
		in_order(root->lptr);
		printf("\n%d ->%s ->%s",root->sid,root->sname,root->siname);
		in_order(root->rptr);
	}
}
void pre_order(struct media *root){
	if(root!=NULL){
		printf("\n%d ->%s ->%s",root->sid,root->sname,root->siname);
		pre_order(root->lptr);
		pre_order(root->rptr);
	}
}
void post_order(struct media *root){
	if(root!=NULL){
		post_order(root->lptr);
		post_order(root->rptr);
		printf("\n%d ->%s ->%s",root->sid,root->sname,root->siname);
	}
}
void main(){
	struct media *root=NULL;
	int ch;
	char *sname1,*siname1;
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
				printf("\nEnter song id: ");
				scanf("%d",&ch);
				printf("Enter song name: ");
				scanf("%s",sname1);
				printf("Enter singer name: ");
				scanf("%s",siname1);
				root=ins(root,ch,sname1,siname1);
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
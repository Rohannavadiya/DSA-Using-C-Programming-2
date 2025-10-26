#include<stdio.h>
#include<conio.h>
#include<process.h>
struct stud
{
	struct stud *lptr;
	int rno;
	struct stud *rptr;
};
struct stud *create(int val)
{
	struct stud *root=(struct stud *)malloc(sizeof(struct stud));

	root->rno=val;
	root->lptr=NULL;
	root->rptr=NULL;

	return root;
}
struct stud *ins(struct stud *root,int val)
{
	if(root==NULL)
	{
		root=create(val);
	}
	else
	{
		if(root->rno > val)
		{
			root->lptr=ins(root->lptr,val);
		}
		else if(root->rno < val)
		{

			root->rptr=ins(root->rptr,val);
		}
		else
		{
			printf("\nDuplicate Value is not Allowed");
		}
	}
	return root;
}
void in_order(struct stud *root)
{
	if(root!=NULL)
	{
		in_order(root->lptr);
		printf("%d ",root->rno);
		in_order(root->rptr);
	}
}
void pre_order(struct stud *root)
{
	if(root!=NULL)
	{
		printf("%d ",root->rno);
		pre_order(root->lptr);
		pre_order(root->rptr);
	}
}
void post_order(struct stud *root)
{
	if(root!=NULL)
	{
		post_order(root->lptr);
		post_order(root->rptr);
		printf("%d ",root->rno);
	}
}
struct stud *del_dbl(struct stud *tmp)
{
	if(tmp->lptr!=NULL)
		tmp=del_dbl(tmp->lptr);
	else
		return tmp;
}
struct stud *del(struct stud *root,int val)
{
	struct stud *tmp;
	if(root->rno==val)
	{
		if(root->lptr==NULL&&root->rptr==NULL)//for vertex who have zero child
		{
			free(root);
			return NULL;
		}
		else if(root->lptr!=NULL&&root->rptr==NULL)//for vertex who have one child
		{
			tmp=root->lptr;
			free(root);
			return tmp;
		}
		else if(root->lptr==NULL&&root->rptr!=NULL)//for vertex who have one child
		{
			tmp=root->rptr;
			free(root);
			return tmp;
		}
		else if(root->lptr!=NULL&&root->rptr!=NULL)//for vertex who have two child
		{
			tmp=del_dbl(root->rptr);
			root->rno=tmp->rno;
			del(root->rptr,tmp->rno);
		}
	}
	else if(root==NULL)
	{
		printf("\nNo Node Found!");
	}
	else
	{
		if(root->rno > val)
		{
			root->lptr=del(root->lptr,val);
		}
		else if(root->rno < val)
		{

			root->rptr=del(root->rptr,val);
		}
	}
	return root;
}
void main()
{
	struct stud *root=NULL;
	int ch,val;
	clrscr();

	while(1)
	{
		printf("\n1.Insert");
		printf("\n2.In Order");
		printf("\n3.Pre Order");
		printf("\n4.Post Order");
		printf("\n5.Delete");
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
				in_order(root);
				break;
			case 3:
				pre_order(root);
				break;
			case 4:
				post_order(root);
				break;
			case 5:
				printf("\nEnter Node Number to Delete Node : ");
				scanf("%d",&val);
				root=del(root,val);
				break;
			case 0:
				exit(0);
			default:
				printf("\nInvalid Choice!");
		}
	}
	getch();
}
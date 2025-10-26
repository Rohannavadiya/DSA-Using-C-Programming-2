// Write a program in C to represent a graph in matrix.
#include<stdio.h>
#include<conio.h>
#define size 4
void main(){
	int arr[size][size],i,j;
	clrscr();
	printf("Enter Graph Vertexes (0/1)\n");
	for(i=0;i<size;i++){
		for(j=0;j<size;j++){
			printf("Enter Vertex [%d:%d] : ",i,j);
			scanf("%d",&arr[i][j]);
		}
	}
	printf("\nGraph Representation...\n");
	for(i=0;i<size;i++){
		for(j=0;j<size;j++)
			printf("%d ",arr[i][j]);
		printf("\n");
	}
	getch();
}
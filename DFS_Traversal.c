// Write a program to implement DFS traversal of above graph using array.
#include<stdio.h>
#include<conio.h>
#define size 4
int arr[size][size]={
						{0,1,0,1},
						{1,0,1,0},
						{0,1,0,0},
						{1,0,0,0}
					};
int visited[size];
void DFS(int current){
	int i;
	printf("%d ",current);
	visited[current]=1;
	for(i=0;i<size;i++){
		if(arr[current][i]==1 && visited[i]==0)
			DFS(i);
	}
}
void main(){
	int i;
	clrscr();
	for(i=0;i<size;i++)
		visited[i]=0;
	printf("DFS Traversal is...");
	DFS(0);
	getch();
}
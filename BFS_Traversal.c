// Write a program to implement BFS traversal of above graph using array.
#include<stdio.h>
#include<conio.h>
#define size 4
int visited[size],queue[size],f=0,r=0,i;
void BFS(int arr[size][size],int m){
	int current;
	queue[r]=m;
	r++;
	visited[m]=1;
	printf("BFS Traversal is...");
	while(f<r){
		current=queue[f];
		f++;
		printf("%d ",current);
		for(i=0;i<size;i++){
			if(arr[current][i]==1 && visited[i]==0){
				queue[r]=i;
				r++;
				visited[i]=1;
			}
		}
	}
}
void main(){
	int arr[size][size]=
	{
		{0,1,0,1},
		{1,0,1,0},
		{0,1,0,0},
		{1,0,0,0}
	};
	clrscr();
	for(i=0;i<size;i++)
		visited[i]=0;
	BFS(arr,0);
	getch();
}
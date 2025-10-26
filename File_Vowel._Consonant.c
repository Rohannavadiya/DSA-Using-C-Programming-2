// Write a program in c that takes character array and store each character
// in separate file like vowel.txt and consonant.txt
#include<stdio.h>
#include<conio.h>
void main(){
	FILE *ptr,*vwl,*cnst;
	char *name,c;
	clrscr();
	printf("Enter String : ");
	gets(name);
	ptr=fopen("C:\\data.txt","w");
	fprintf(ptr,"%s",name);
	fclose(ptr);
	ptr=fopen("C:\\data.txt","r");
	vwl=fopen("C:\\vowel.txt","w");
	cnst=fopen("C:\\consonant.txt","w");
	while((c=getc(ptr))!=EOF){
		if(c=='A'||c=='E'||c=='I'||c=='O'||c=='U'
		||c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
			fprintf(vwl,"%c ",c);
		else
			fprintf(cnst,"%c ",c);
	}
	fclose(cnst);
	fclose(vwl);
	fclose(ptr);
	getch();
}
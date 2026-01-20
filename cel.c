#include<stdio.h>
int main(){
	int cel,fen;
	printf ("------------\nCel------>Fen\n------------\n\n");
	printf ("Enter the value of cel:");
	scanf ("%d",&cel);
	fen=(1.8*cel)+32;
	printf ("The value of fen is:%d",fen);
}

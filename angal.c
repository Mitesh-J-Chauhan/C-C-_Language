#include<stdio.h>
int main(){
	printf ("--------------------\nTriangle angal finder\n-------------------\n");
	int fa,sa,ta;
	printf ("Enter the value of fa:");
	scanf ("%d",&fa);
	printf ("Enter the value of sa:");
	scanf ("%d",&sa);
//	180 because the total angal of triangle is 180
	ta=180-(fa+sa);
	printf ("The value of ta is:%d",ta);
}

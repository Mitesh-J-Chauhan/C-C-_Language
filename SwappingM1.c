#include<stdio.h>
int main(){
	int A=10, B=7,C;
	printf ("--------\nSWAPPING\n--------\n");
	printf ("Before Swapping A:%d,B:%d\n",A,B);
	C=A;
	A=B;
	B=C;
	printf ("After Swapping A:%d,B:%d",A,B);
}

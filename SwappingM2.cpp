#include<stdio.h>
int main(){
	int A=10,B=7;
	printf ("--------\nSWAPPING\n--------\n");
	printf ("Before Swapping A:%d,B:%d\n",A,B);
	A=A+B;  //A+B=10+7=17
	B=A-B;  //A-B=17-7=10
	A=A-B; //A-B=17-10=7
	printf ("After Swapping A:%d,B:%d",A,B);
}


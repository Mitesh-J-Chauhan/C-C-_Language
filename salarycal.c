#include<stdio.h>
int main(){
	printf ("----------------\nsalary calculator\n----------------\n");
	int gs,bs,hra=10,da=5,ta=8;
	printf ("Enter value of bs:");
	scanf ("%d",&bs);
	gs=bs+(bs*hra/100)+(bs*da/100)+(bs*ta/100);
	printf ("The total gs is:%d",gs);
	
}

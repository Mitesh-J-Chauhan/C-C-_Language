#include<stdio.h>
int main(){
	int a;
	printf ("Enter the value :");
	scanf ("%d",&a);
	if (a<=10){
		if(a<10){
			printf ("a is smaller than 10");
		}
		else{
			printf ("a is equal to 10");
		}
	}
	else{
			printf ("a is greater than 10");
		}
}

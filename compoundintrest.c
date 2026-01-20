#include<stdio.h>
 int main(){
    int Amount,p,r,n,t;
    printf ("Principle:");
    scanf ("%d",&p);
    printf ("Rate:");
    scanf ("%d",&r);
    printf ("Number of time intrest is compounded:");
    scanf ("%d",&n);
    printf ("Time:");
    scanf ("%d",&t);
    
    Amount= p*(1+(r/n))^(n*t);
    printf ("Amount=%d",Amount);
}

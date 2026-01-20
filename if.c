#include<stdio.h>
int main(){
    int AGE;
    printf ("enter the AGE:");
    scanf ("%d",&AGE);
    if(AGE<18){
               printf ("Person is not eligibel");
               }
               else if (AGE>18){
                    printf ("Person is eligibel for DL");
                    }
                    else{
                         printf ("Person is eligibel for LL");
                         }
}

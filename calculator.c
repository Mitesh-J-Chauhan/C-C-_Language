#include<stdio.h>
int main(){
	int Number1,Number2,Answer;
	printf ("Enter the Number1:");
	scanf ("%d",&Number1);
	printf ("Enter the Number2:");
	scanf ("%d",&Number2);
	char Operation;
	printf ("Input the Operation:(+-*/):");
	scanf (" %c",&Operation);
	switch (Operation) {
		case '+':
			Answer=Number1+Number2;
			printf ("The sum of 2 numbers:%d",Answer);
			break;
			case '-':
				Answer=Number1-Number2;
				printf ("the sub of 2 numbers:%d",Answer);
				break;
				case '*':
					Answer=Number1*Number2;
					printf ("the mul of 2 numbers:%d",Answer);
					break;
					case '/':
						Answer=Number1/Number2;
						printf ("The div of 2 numbers:%d",Answer);
						break;
						default :
							printf ("The entered Opertion is invalid");
	}
	
}

#include<stdio.h>
int main(){
	int Day;
	printf ("Enter the choice:");
	scanf ("%d",&Day);
	switch (Day){
		case 1:
			printf ("Today is MONDAY");
			break;
			case 2:
				printf ("Today is TUESDAY");
				break;
				case 3:
					printf ("Today is WEDNESDAY");
					break;
					case 4:
						printf ("Today is THURSDAY");
						break;
						case 5:
							printf ("Today is FRIDAY");
							break;
							case 6 :
								printf ("Today is SATURDAY");
								break;
								case 7:
									printf ("Today is SUNDAY");
									break;
									default :
										printf ("INVALIDATE CHOICE");
	}
}

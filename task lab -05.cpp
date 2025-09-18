#include<stdio.h>
int main()
{ int depart, Spech;
	printf("Enter ur department\n");
	printf("1: Engineering\n");
	printf("2: medical\n");
	scanf("%d",&depart);
	
	switch(depart){
		case 1: //engineering
		printf("uh chooosed engineering");
		printf("1: CS\n");
		printf("2: mechanical");
		scanf("%d",&Spech);
		
		switch(Spech){
			case 1: //cs
			printf("Subject OOP\n");
			break;
			case 2: // mechanical
			printf("Subject annalysis machine\nc");
			break;
			default: printf("Inavalid input");
		}
break;
	case 2: //medical
	printf("uh choosed medical");
	printf("1:Anatomy");
	printf("2: oral surgery");
	scanf("&d",Spech);
	switch(Spech){
	
	case 1: // Anatomy
		printf("subject anatomy");
		
	break;
	case 2: // oral surgery
	printf("oral surgery");
	break;
	default: printf("INVALID INPUT");
	
	}
	return 0;
}
}

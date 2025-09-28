#include <stdio.h>
int main() {
	int power;
	char LColour;
	printf("Is power on or off?\nON(1)/ OFF(0)\n");
	scanf("%d", & power);
	if (power == 1) {
		printf("What is the light colour?\nRed(R), Yellow(Y), Green(G)\n");
		scanf(" %c", &LColour);
		if (LColour == 'R') {
			printf("Stop");
		}else if (LColour == 'Y'){
		    printf("Caution");
		}else if (LColour == 'G'){
		    printf("Go");
		}else{
			printf("Invalid Colour.");
		}
	}else if (power == 0){
		printf("Signal off");
	}else{
	    printf("Invalid number entered.");
    }  
}
	 

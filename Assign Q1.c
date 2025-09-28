#include <stdio.h>
int main() {
	int age;
	    printf("Enter age\n");
	    scanf("%d", &age);
		if (age < 5 && age >=0){
			printf("Free!");
	}
	    else if (age > 65){
	    	printf("Discount!");
		}
		else if (age >= 5 && age <= 65){
		    printf ("Standard!");
		}else {
			printf("Invalid age");
		}
	}
	


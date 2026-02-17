#include<stdio.h>
int main(){
//	step-1

	int Marks;
	char grade;
	printf ("Enter the Marks:");
	scanf ("%d",&Marks);
	(Marks>=90)? 'A':
		(Marks>=80)? 'B':
			(Marks>=70)? 'C':
				(Marks>=60)? 'D':
					'F';
//	step-2
printf("Your marks is %c ", Marks);
switch (grade) {
        case 'A':
            printf("Excellent work! ");
            break;
        case 'B':
            printf("Well done! ");
            break;
        case 'C':
            printf("Good job! ");
            break;
        case 'D':
            printf("You passed, but you could do better. ");
            break;
        case 'F':
            printf("Sorry, you failed. ");
            break;
        }
        if (grade != 'F')
        printf("You are eligible.\n");
    else
        printf("Better luck next time\n");

    return 0;
}
	

#include <stdio.h>
void printMenu();
void ASCIIExplorer();
void CharacterDistance();
void mathCalculator();
void CaseToggle();


int main(void) {
    char selection;
    printf("Hello, And Welcome to The Menu, Pick A-B-C-D  To Get Started\n\n");
    printf("A ASCII Explorer\n\n");
    printf("B Case Toggle \n\n");
    printf("C Character Distance\n\n");
    printf("D Math Calculator\n\n");
    scanf("%c", &selection);
    switch (selection) {
        case 'A':
            ASCIIExplorer();
            break;
        case 'B':
            CaseToggle();
            break;
        case 'C':
            CharacterDistance();
            break;
        case 'D':
            mathCalculator();
            break;
        default:printf(" -OPERATER.ERROR- \n\n -MUST.BE.UPERCASE.AND.ON.THE.LIST- \n\n");
    }
    //  case toggle (change from upper to lower and vise versa)


    return 0;
}


void ASCIIExplorer() {
    printf("THIS IS ASCII EXPLORER \n\n ");
    char input; // this is the user input char.
    printf("IMPUT A CHARACTER: ");
    fflush(stdin);
    scanf("%c", &input);

    printf("THE ASCII DECIMAL VALUE: %d \n", input);
    printf("THE NEXT CHARACTER IS: %c \n", input+1);
    printf("THE LAST CHARACTER IS: %c \n", input-1);
}

void CaseToggle() {
    char num1;
    printf("this is Case Toggle\n\n");
    printf("ENTER THE CHARACTER");
    fflush(stdin);
    scanf("%c", &num1);
    printf("your character + 32 is: %c\n", num1 + 32);
    printf("your character - 32 is: %c\n", num1 - 32);
}


void CharacterDistance() {
    printf("this is Character Distance\n\n");
    char num1,num2;
    printf("ENTER YOUR CHOSEN TWO NUMBERS ");
    fflush(stdin);
    scanf("%c %c", &num1, &num2 );
    printf("THE DISTANCE BETWEEN IS: %d",num1-num2);
}
void mathCalculator()
{
    printf("this is Math Calculator \n\n ");
    char selection;
    int num1, num2;
    printf("Hello, ENTER THE SIGN YOU NEED TO START USING THE MATH CALCULATOR \n\n");
    printf("* TIMES\n\n");
    printf("- MINUS\n\n");
    printf("+ ADDING\n\n");
    printf("/ DIVISON\n\n");
    fflush(stdin);
    scanf("%c", &selection);
    printf("Please enter your two numbers: ");
    scanf("%d %d", &num1, &num2);
    switch (selection) {
        case '*':

            printf("YOUR NUMBERS TIMES TOGETHER IS: %d", num1 * num2);
            break;

        case '-':

            printf("YOUR NUMBERS MINUS TOGETHER IS: %d", num1 - num2);
            break;

        case '+':

            printf("YOUR NUMBERS ADDED TOGETHER IS: %d ", num1 + num2 );
            break;

        case '/':

            printf("YOUR NUMBERS DIVISONED TOGETHER IS: %d ", num1 / num2);
            break;

        default:printf(" -OPERATER.ERROR- \n\n -MUST.BE.ON.THE.LIST- \n\n");
    }
}
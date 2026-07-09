#include <stdio.h>

int main() {
    int answer, score = 0;

    printf("===== QUIZ APPLICATION =====\n\n");

    // Question 1
    printf("1. Which language is used for C programming?\n");
    printf("1. Python\n2. C\n3. Java\n4. HTML\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);

    if(answer == 2) {
        score++;
    }

    // Question 2
    printf("\n2. Which symbol is used to end a statement in C?\n");
    printf("1. .\n2. ,\n3. ;\n4. :\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);

    if(answer == 3) {
        score++;
    }

    // Question 3
    printf("\n3. Which function is used to print output in C?\n");
    printf("1. scanf()\n2. printf()\n3. input()\n4. print()\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);

    if(answer == 2) {
        score++;
    }

    // Question 4
    printf("\n4. Which data type stores integer values?\n");
    printf("1. float\n2. char\n3. int\n4. double\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);

    if(answer == 3) {
        score++;
    }

    // Question 5
    printf("\n5. What is the size of char data type in C?\n");
    printf("1. 1 byte\n2. 2 bytes\n3. 4 bytes\n4. 8 bytes\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);

    if(answer == 1) {
        score++;
    }

    printf("\n===== RESULT =====\n");
    printf("Your score is: %d/5\n", score);

    if(score == 5)
        printf("Excellent!");
    else if(score >= 3)
        printf("Good Job!");
    else
        printf("Keep Practicing!");

    return 0;
}
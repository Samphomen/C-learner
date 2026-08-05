#include <stdio.h>
#include <string.h>


int main(){

    char questions[][100]= {"What is the largest planet in the solar system?",
                            "What is the hottest planet in the solar system?",
                            "What planet has the most moons?",
                            "Is the Earth the only planet with life?"};

    char options[][100]= {"A) Jupiter\nB) Saturn\nC) Saturn\nD) Mars",
                          "A) Mercury\nB) Venus\nC) Mars\nD) Jupiter",
                          "A) Earth\nB) Mars\nC) Jupiter\nD) Saturn",
                          "A) Yes\nB) No\nC) Maybe\nD) I don't know"};

    char answerKey[] = {'A', 'B', 'C', 'A'};

    int questionsCount = sizeof(questions)/sizeof(questions[0]);

    char guess = '\0';

    int score = 0;

    printf("Welcome to the Planet Quiz!\n");

    for(int i = 0; i<questionsCount; i++){
        printf("\n%s\n", questions[i]);
        printf("\n%s\n", options[i]);
        printf("Enter your choice: ");
        scanf(" %c", &guess);
        guess = toupper(guess); // Convert the guess to uppercase for case-insensitive comparison
        if(guess == answerKey[i]){
            printf("Correct!\n");
            score++;
        }
        else{
            printf("Wrong! The correct answer is %c\n", answerKey[i]);
        }
    }

    printf("\nYour final score is: %d/%d\n", score, questionsCount);

    return 0;

}



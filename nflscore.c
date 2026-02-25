#include <stdio.h>


int _recursiveCombinationSolver(int id, int score, int touchdown, int touchdown1,
     int touchdown2, int fieldGoal, int safety){
    if(score < 0){
        return -1;
    }
    if(score == 0){
        printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d safety\n", touchdown2, touchdown1, touchdown, fieldGoal, safety);
        return 0;
    } else {
        for(int i = id; i < 5; ++i){
            if(i == 0){
                _recursiveCombinationSolver(0, score - 2, touchdown, touchdown1, touchdown2, fieldGoal, safety+1);
            } else if(i == 1){
                _recursiveCombinationSolver(1, score - 3, touchdown, touchdown1, touchdown2, fieldGoal+1, safety);
            } else if(i == 2){
                _recursiveCombinationSolver(2, score - 6, touchdown+1, touchdown1, touchdown2, fieldGoal, safety);
            } else if(i == 3){
                _recursiveCombinationSolver(3, score - 7, touchdown, touchdown1+1, touchdown2, fieldGoal, safety);
            } else if(i == 4){
                _recursiveCombinationSolver(4, score - 8, touchdown, touchdown1, touchdown2+1, fieldGoal, safety);
            }
        }   
    }
}

int possibilitySolver(int score){
    int touchdown, touchdown1, touchdown2, fieldGoal, safety;
    touchdown = touchdown1 = touchdown2 = fieldGoal = safety = 0;
    return _recursiveCombinationSolver(0, score, touchdown, touchdown1, touchdown2, fieldGoal, safety);
}

int main(){

    int userInputScore = 2;
    printf("Enter 0 or 1 to STOP\n");

    // Main execution loop
    while(userInputScore > 1){
        printf("Enter a score: ");
        if(scanf("%d", &userInputScore)){
            
            possibilitySolver(userInputScore);
        } else{
            printf("Invalid input. Try again.\n");
            userInputScore = 2;
            while (getchar() != '\n' && !feof(stdin) && !ferror(stdin));

        }
        

    }
    return 0;
}
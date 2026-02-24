#include <stdio.h>


int _recursiveCombinationSolver(int score, int touchdown, int touchdown1,
     int touchdown2, int fieldGoal, int safety){
    
    if(score == 0){
        printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d safety\n", touchdown2, touchdown1, touchdown, fieldGoal, safety);
    } else {
        if(score >= 2){
            _recursiveCombinationSolver(score-2, touchdown, touchdown1, touchdown2, fieldGoal, safety+1);
        }
        if(score >= 3){
            _recursiveCombinationSolver(score-3, touchdown, touchdown1, touchdown2, fieldGoal+1, safety);
        }
        if(score >= 8){
            _recursiveCombinationSolver(score-8, touchdown, touchdown1, touchdown2+1, fieldGoal, safety);
        }
        if(score >= 7){
            _recursiveCombinationSolver(score-7, touchdown, touchdown1+1, touchdown2, fieldGoal, safety);
        }
        if(score >= 6){
            _recursiveCombinationSolver(score-6, touchdown+1, touchdown1, touchdown2, fieldGoal, safety);
        }
    }
}

int possibilitySolver(int score){
    int touchdown, touchdown1, touchdown2, fieldGoal, safety;
    touchdown = touchdown1 = touchdown2 = fieldGoal = safety = 0;
    return _recursiveCombinationSolver(score, touchdown, touchdown1, touchdown2, fieldGoal, safety);
}

int main(){

    int userInputScore = 2;
    printf("Enter 0 or 1 to STOP\n");

    // Main execution loop
    while(userInputScore > 1){
        printf("Enter a score: ");
        scanf("%d", &userInputScore);
        
        possibilitySolver(userInputScore);

    }
    return 0;
}
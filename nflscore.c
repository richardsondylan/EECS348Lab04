#include <stdio.h>


int _recursiveCombinationSolver(int score, int touchdown, int touchdown1,
     int touchdown2, int fieldGoal, int safety){
    
    if(score < 0){
        return -1;
    }
    if(score == 0){
        printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d safety\n", touchdown2, touchdown1, touchdown, fieldGoal, safety);
        return 0;
    } else {
        if(score >= safety){
            score -= 1;
            _recursiveCombinationSolver(score, touchdown, touchdown1, touchdown2, fieldGoal, safety+1);
        }
        if(score >= fieldGoal){
            score -= 3;
            _recursiveCombinationSolver(score, touchdown, touchdown1, touchdown2, fieldGoal+1, safety);
        }
        if(score >= touchdown2){
            score -= 8;
            _recursiveCombinationSolver(score, touchdown, touchdown1, touchdown2+1, fieldGoal, safety);
        }
        if(score >= touchdown1){
            score -= 7;
            _recursiveCombinationSolver(score, touchdown, touchdown1+1, touchdown2, fieldGoal, safety);
        }
        if(score >= touchdown){
            score -= 6;
            _recursiveCombinationSolver(score, touchdown+1, touchdown1, touchdown2, fieldGoal, safety);
        }
    }
}

int possibilitySolver(int score){
    int touchdown, touchdown1, touchdown2, fieldGoal, safety = 0;


}

int main(){

    int userInputScore = 2;
    printf("Enter 0 or 1 to STOP\n");

    // Main execution loop
    while(userInputScore > 1){
        printf("Enter a score: ");
        scanf("%d", &userInputScore);
        
        int userInputScoreCopy = userInputScore;
        while(userInputScoreCopy != 0){
            
        }


    }
    return 0;
}
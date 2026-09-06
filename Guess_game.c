#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Seed the random number generator with current time
    srand(time(0));

    // Generate random number between 1 and 100
    int randomNumber = (rand() % 100) + 1;
    int guess;
    int howmuch=1;

    // printf("Random number between 1 and 100: %d\n", randomNumber);
    do{

        printf("Guess the number between 1 to 100 :");
        scanf("%d",&guess);
        if(guess>randomNumber){

            printf("Please chose lower number \n");


            // scanf("%d",&)
        }else if(guess<randomNumber){
            printf("Please enter higher number \n");
        }
        
        // else if(guess=)

        // howmuch=howmuch+1;
        if(guess==randomNumber){

            break;
        }
         howmuch=howmuch+1;
    }while(guess=randomNumber);

    printf("=================================================== \n");


    printf("These is the right answer \"%d\" \n",guess);

    printf("=================================================== \n");

    printf("You guess the corect answer in \"%d\" chance\n",howmuch);

    printf("=================================================== \n");


return 0;
    
}

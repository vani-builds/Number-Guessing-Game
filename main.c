#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // initialize random number generator
    srand(time(0));

    int randomNumber = (rand() % 100)+ 1;
    int no_of_guesses = 0;
    int guessed;
    // print the random number
    // printf("Random number: %d", num);
    
    
    do{
       printf("guess the number(1-100): ");
       scanf("%d", &guessed);
       if(guessed>randomNumber ){
           printf("lower number please!\n");
       }
       else if(guessed<randomNumber){
            printf("higher number please!\n");
       }
       no_of_guesses++;

    }while(guessed  != randomNumber);

    printf("congratulations! you guessed the number in %d guesses", no_of_guesses);
    


    return 0;
}
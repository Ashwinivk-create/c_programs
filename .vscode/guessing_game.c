#include<stdio.h>
#include<math.h>
#include<stdlib.h>
#include<time.h>

int main(){
    int randomnumber;
    int guess;
    int maximumofguesses;
    time_t t;

    srand((unsigned) time(&t));
    randomnumber = rand() % 21; //Random numbers generates in between 0-20

    printf("This is a guessing game\n");

   

for(maximumofguesses=5; maximumofguesses>0; maximumofguesses--){
    printf("you have %d number of chances to guess\n",maximumofguesses);

     printf("Enter the number in between 0 to 20 to match\n");
    scanf("%d", &guess);

     if(guess == randomnumber){
     printf("Congragulations 🎉🎉🎉🎉Entered number is matching with the random number");
     break;
    }
    
    else if(guess<0 || guess>20){
     printf("you have to enter number in between 0 to 20 not more or less\n");
     maximumofguesses++;
            continue;
    }
    else if(randomnumber>guess){
        printf("my number is greater than you entered number\n");
    }
    else if (randomnumber < guess){
        printf("my number is less than you entered number\n");
    }
}
  printf("your all 5 chances are got over\n");
   printf("The number was %d\n", randomnumber);

    }
    



#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));
    int secret = rand() % 100 + 1;
    int guess, attempts = 0;
  while (true)
  { 
    printf("Enter Your Number:");
    scanf("%d",&guess);
    if(guess > secret){
        printf("Greater Than Random Number.\n");
    }
    else if (guess <  secret)
    {
     printf("Less Than Random Number.\n");
    }
    
   attempts++;
   if(guess == secret){
  printf("You win the Game in %d attempts.\n",attempts);
  if(attempts > 7)
  printf("You Need Some Practise.");
  else
  printf("Nice");
    break;
   }
}
    
    return 0;
}
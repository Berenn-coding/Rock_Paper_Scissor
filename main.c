#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int game(char userChoice,char computer) {
  switch(userChoice) {
    case 'r':
     if(computer == 'p') 
        return 0;
    
    else if(computer == 's') 
        return 1;
    
    else 
        return -1;
    
    break;
    case 'p': 
     if(computer == 'r') 
        return 1;
    
    else if(computer == 's') 
        return 0;
    
    else 
        return -1;
    
    break;
    case 's':
      if(computer == 'p') 
        return 1;
    
    else if(computer == 'r') 
        return 0;
    
    else 
        return -1;
    
    break;
  }
  if(userChoice != 'r' ||userChoice != 'p' || userChoice != 's' ) 
    return 2;

}




int main() {
     
    
    int n;
    char userChoice,computer,result;
    printf("\n\nEnter r for rock, p for paper, s for scissor: ");
    scanf("%c",&userChoice);
    
    srand(time(NULL));

    n = rand() % 100;

    if(n < 33){
        computer = 'r';
    }
    else if(n > 33 && n < 66) {
        computer = 'p';
    }
    else {
        computer = 's';
    }
    
    result = game(userChoice,computer);

     if(result == 2) {
        printf("\n\nPLEASE ENTER VALID LETTER");
     }
    else if(result == -1) {
    printf("\n\nGAME DRAW!");
   }
   else if(result == 1){
    printf("\n\nYOU HAVE WON THE GAME!");
   }
   else {
    printf("\n\nYOU HAVE LOST THE GAME!");
   }

   printf("\n\nYour choice:%c,Computer choice:%c\n\n",userChoice,computer);
    
    
    return 0;
}
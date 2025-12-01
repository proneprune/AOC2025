#include <stdio.h>




struct Instruction{
  int amountToTurn;
  char direction;
};




int main(){
  int dial[100];
  for(int i = 0; i < 100; i++){
    dial[i] = i;
    //printf("%d\n", dial[i]);
  }
  int pointer = 49; //mitten av dial
  FILE *fptr = fopen("input.txt", "r");
  //printf("test");
    
  char letter;
  int value;

    // Format: one letter + integer (e.g., R21, L56)
  while(fscanf(fptr, " %c%d", &letter, &value) == 2) {
      //printf("Letter: %c\tNumber: %d\n", letter, value);
  if(letter == "L"){
      printf("L");
    }
  else{
      printf("%c\n", letter);
     // printf("R");
    }
  }
  return 0;
}

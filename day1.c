#include <stdio.h>




struct Instruction{
  int amountToTurn;
  char direction;
};




int main(){
  int password = 0;
  int dial[100];
  for(int i = 0; i < 100; i++){
    dial[i] = i;
    //printf("%d\n", dial[i]);
  }
  int pointer = 50; //mitten av dial
  FILE *fptr = fopen("input.txt", "r");
  //printf("test");
    
  char letter;
  int value;

  while(fscanf(fptr, " %c%d", &letter, &value) == 2) {
  struct Instruction inst;
  inst.amountToTurn = value;
  inst.direction = letter;
 
  //we check if the direction is Left or Right
  //L = decrement array, R = increment array
  if (inst.direction == 'L'){
      while(inst.amountToTurn > 0){
        //if the pointer starts a 0 we shouldn't add it to password
        if (pointer == 0){
          pointer = 99;
        }else{
          pointer--;
        }
      inst.amountToTurn--;
      }
    }
    else{
      while(inst.amountToTurn > 0){ 
        if (pointer == 99){
          pointer = 0;
        } else {
          pointer++;
        }
      inst.amountToTurn--;
      }
    }
    if (pointer == 0){
      password++;
    }
  }
  printf("Password: %d", password);
  return 0;
}

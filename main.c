#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


bool isInvertible(int arr[]){
   if(arr[0] * arr[3] - arr[1] * arr[2] == 0){
     return false;
   }
  return true;

}




int main(int argc,char  *argv[]){

  if(argc < 5 || argc > 6){
    return 1;
  }

  int matArr[argc -1];

  for(int i = 0; i < argc - 1; i++){
     matArr[i] = atoi(argv[i+1]);
  }

  if(isInvertible(matArr)){
     printf("The array is invertible.");
  }else{
   printf("They array is NOT invertible.");
 }

return 0
}

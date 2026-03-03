#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]){

        int *arr;
        int size = argc -1;
        arr = malloc(size * sizeof(int));

        for(int i = 1; i < argc; i++){
                arr[i-1] = atoi(argv[i]);
        }
        int firstP = arr[0] * (arr[4]*arr[8] - arr[5]*arr[7]);
        int secondP = arr[1] * (arr[3]*arr[8] - arr[5]*arr[6]);
        int thirdP = arr[2] * (arr[3]*arr[7] - arr[4]*arr[6]);

        int determinant =firstP - secondP + thirdP;
        printf("The determinant is: %d\n", determinant);

return 0;
}
~    

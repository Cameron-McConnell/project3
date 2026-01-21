#include <stdio.h>
const int MAX=9;

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void printValues(int* array){
    printf("[");
    for(int i = 0; i < MAX; i++){
        printf("%d ", array[i]);
    }
    printf("]\n");
}

void sort(int *array){
    for(int i = 0; i < MAX; i++){
        for(int j = 0; j < MAX - 1; j++){
            if(array[j] > array[j + 1]){
                swap(&array[j], &array[j + 1]);
                printValues(array);
            }
        }
    }
}

void printValues(int *array);
void swap(int *a, int *b);
void sort(int *array);

int main(){
  int values[] = {7, 3, 9, 4, 6, 1, 2, 8, 5};
  printf("Before: \n");
  printValues(values);

  // test swap
  int x = 3;
  int y = 5;
  printf("x: %d, y: %d \n", x, y);
  swap(&x, &y);
  printf("x: %d, y: %d \n", x, y);

  sort(values);
  printf("After: \n");
  printValues(values);

  return(0);
} // end main

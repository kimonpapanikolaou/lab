#include <stdio.h>
#include<stdlib.h>
void print_transposed(int array[6][10],int,int);
void print_array(int array[6][10], int,int);
int main(void){
    int array[6][10];

    for(int i=0;i<6;i++){
        for(int j=0;j<10;j++){
            array[i][j] = 5*(5-i)+j*(9-j);
        }
    }
    print_array(array, 6,  10);
    printf("\n");
    print_transposed(array, 6, 10);
    return 0;




}


void print_transposed(int array[6][10],int length_i,int length_j){
    for(int j = 0;j<length_j;j++){
        for(int i = 0;i<length_i;i++){
            printf("\t%d",array[i][j]);
        }
        printf("\n");

    }
}

void print_array(int array[6][10],int length_i,int length_j){
    for(int i=0; i<length_i; i++){
        for(int j=0; j<length_j; j++){
            printf("\t%d",array[i][j]);    
        }
        printf("\n");
    }

}
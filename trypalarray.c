#include <stdio.h> 

// These code having a three dimenssion array 

int main(){
    
    int arr[3][3][3];

    for(int i=0 ; i<3 ; i++){

        for(int j=0 ; j<3 ; j++){

            for(int k=0 ; k<3 ; k++){

                printf("%d  ", arr[i][j][k]);

            }

        }

    }

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char* argv[]){
    int arr1[] = {1,2};
    int arr2[] = {1,2};                               // memcmp is similar to strcmp but it uses void pointers instead
    if (memcmp(arr1, arr2, 2 * sizeof(int))==0){        //Remember there is nothing as true and false in C it just returns number that is 0 and 1
        printf("Arrays are same\n");
    }
    else{
        printf("Arrays are not same\n");
    }

    int arr3[] = {1,3};
    int arr4[] = {4,5};                      //if the array is not same and we want to copy one array elements to the other then we don't 
    memcpy(arr3,     arr4,        2* sizeof(int));       //need to always use loop to this we can use memcpy() function
    //    to which  from which   how much you want to copy
    printf("%d %d \n", arr3[0], arr3[1]);

    memset(arr1, 0, 2 * sizeof(int));
    printf("%d %d \n", arr1[0],arr1[1]);      //implixitly setting elements of the array to 0

    if(memchr(arr2, 1, 2 * sizeof(int)) != NULL){    // memchr() checks if the wanted byte is present in the hex representation or not 
        printf("found the byte");
    }
    else{
        printf("Byte not found");
    }
    return 0;
}
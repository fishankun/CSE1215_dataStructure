#include <stdio.h>

int binary_search(int *array, int length, int num);

int main(){
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int length = sizeof(arr) / sizeof(arr[0]);

    int num;
    printf("Enter a number to search: ");
    scanf("%d", &num);

    int index = binary_search(arr, length, num);

    if(index != -1) printf("The number %d is found at index %d.\n", num, index);
    else printf("The number %d is not found in the array.\n", num);
}


int binary_search(int *array, int length, int target){
    int low = 0;
    int high = length - 1;

    while(low <= high){
        int middle = low + (high - low) / 2;
        int value = array[middle];

        if(value > target) high = middle - 1;
        else if(value < target) low = middle + 1;
        else return middle + 1;
    }

    return -1;
}
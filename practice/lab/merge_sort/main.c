#include <stdio.h>

void merge_sort(int array[], int length);
void merge(int left_array[], int left_length, int right_array[], int right_length, int array[]);


int main(){
    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);

    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    
    printf("The initial array:\n");
    for(int i = 0; i < n; i++) printf("%d ", arr[i]);


    merge_sort(arr, n);


    printf("\nThe sorted array:\n");
    for(int i = 0; i < n; i++) printf("%d ", arr[i]);
}


void merge_sort(int *array, int length){    
    if(length <= 1) return;
    
    int left_length = length / 2;
    int right_length = length - left_length;

    int left_array[left_length], right_array[right_length];

    for(int i = 0; i < left_length; i++) left_array[i] = array[i];
    for(int i = 0; i < right_length; i++) right_array[i] = array[left_length + i];

    merge_sort(left_array, left_length);
    merge_sort(right_array, right_length);

    merge(left_array, left_length, right_array, right_length, array);
    return;
}

void merge(int *left_array, int left_length, int *right_array, int right_length, int *array){
    int i, j, k = 0;
    for(i = 0, j = 0; i < left_length && j < right_length; ){
        if(left_array[i] <= right_array[j]){
            array[k] = left_array[i];
            i++;
        }
        else if(left_array[i] > right_array[j]){
            array[k] = right_array[j];
            j++;
        }
        k++;
    }

    while(j < right_length){
            array[k] = right_array[j];
            k++;
            j++;
    }

    while(i < left_length){
            array[k] = left_array[i];
            k++;
            i++;
    }
}
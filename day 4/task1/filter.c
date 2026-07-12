#include <stdio.h>
void applyFilter(int arr[], int filteredArr[], int size) {
    for (int i = 0; i < size; i++) {
        if (i == 0) {
            filteredArr[i] = (arr[i] + arr[i + 1]) / 2;
        } 
        else if (i == size - 1) {
            filteredArr[i] = (arr[i - 1] + arr[i]) / 2;
        } 
        else {
            filteredArr[i] = (arr[i - 1] + arr[i] + arr[i + 1]) / 3;
        }
    }
}
#include <bits/stdc++.h>
using namespace std;
void selection_sort(int arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        int min_index = i;
        for(int j = i + 1; j < n; j++) {
            if(arr[j] < min_index) {
                min_index = j;
            }
        }
        swap(arr[i], arr[min_index]);
    } 
}
void insertion_sort(int arr[], int n) {
    int i, key, j;
    for(int i = 0; i < n; i++) {
        key = arr[i];
        j = i - 1;
        while(j > 0 && arr[j] > key) {
            arr[j+1] = arr[j];
            j = j - 1;
        }
        arr[j+1] = key;
    }
}
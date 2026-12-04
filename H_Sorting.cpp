//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)

void bubblesort(int arr[], int n) {
    
    for (int i = 0; i < n - 1; i++) {

        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++) {

            if (arr[j] > arr[j + 1]) {

                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }
    }
}
void selectionsort(int arr[], int n) {

    for (int i = 0; i < n - 1; i++) {

        int minIndex = i;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = i;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
}
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  bubblesort(arr, n);
  for (int i = 0; i < n; i++) {
    cout << arr[i] << ' ';
  }
  cout << '\n';
 
  return 0;
}
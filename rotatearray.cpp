// Problem: Rotate an array to the right by K positions.
#include <iostream>
using namespace std;
 
void reverseArray(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
 
        start++;
        end--;
    }
}
 
int main() {
    int n, k;
    cin >> n >>k;
 
    int arr[100000];
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    k = k % n;
 
    reverseArray(arr, 0, n - 1);
    reverseArray(arr, 0, k - 1);
    reverseArray(arr, k, n - 1);
 
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
 
    return 0;
}

#include <iostream>
using namespace std;
 
int main() {
    int n,target;
    cin >> n >> target;
 
    int arr[100];
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
 
            if (arr[i] + arr[j] == target) {
                cout << i << " " << j;
                return 0;
            }
        }
    }
 
    return 0;
}

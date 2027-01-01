#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    int freq[10] = {0};

    if(n == 0) {
        freq[0] = 1;
    }

    while(n > 0) {
        int digit = n % 10;
        freq[digit]++;
        n = n / 10;
    }

    int ans = -1;

    for(int i = 0; i <= 9; i++) {
        if(freq[i] == 1) {
            ans = i;
            break;
        }
    }

    cout << ans;

    return 0;
}

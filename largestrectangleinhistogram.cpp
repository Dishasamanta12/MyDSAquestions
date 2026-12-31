#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;

long long largestRectangle(int arr[], int n) {
    stack<int> st;
    int pse[1000], nse[1000];
    for(int i = 0; i < n; i++) {
        while(!st.empty() && arr[st.top()] >= arr[i])
            st.pop();

        pse[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }

    while(!st.empty())
        st.pop();

    for(int i = n-1; i >= 0; i--) {
        while(!st.empty() && arr[st.top()] >= arr[i])
            st.pop();

        nse[i] = st.empty() ? n : st.top();
        st.push(i);
    }

    long long maxi = 0;

    for(int i = 0; i < n; i++) {
        int width = nse[i] - pse[i] - 1;
        long long area = 1LL * arr[i] * width;

        maxi = max(maxi, area);
    }

    return maxi;
}

int main() {
    int n;
    cin >> n;

    int arr[1000];

    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cout << largestRectangle(arr, n);

    return 0;
}

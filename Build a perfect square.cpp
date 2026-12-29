// Problem: Given N boxes containing square tiles, determine whether all tiles can be used to construct one perfect square.

#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;

    long long sum=0;

    for(int i=0;i<n;i++){
        long long x;
        cin>>x;
        sum=sum+x;
    }

    long long low=1;
    long long high=sum;
    int found=0;
    while(low<=high){
        long long mid=low+(high-low)/2;

        if(mid==sum/mid&&sum%mid==0){
            found=1;
            break;
        }
        if(mid>sum/mid){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    if(found==1){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}

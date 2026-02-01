#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    long long  N,W,H;
    cin >> N >> W >> H;

    long long  low=max(W,H), high=N*max(W,H);
    long long ans=0;

    while(low<=high){
        long  mid = (low+high)/2;

        long  fit = (mid/W) * (mid/H);

        if(fit >= N){
            ans = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }

    cout << ans;
}
#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll sum(ll n){
    return n * (n + 1)/ 2;
}

ll solve(ll n){
    ll sumOfMultThree = 3 * sum(n / 3);
    ll sumOfMultFive = 5 * sum(n / 5);
    ll sumOfMultFifteen = 15 * sum(n / 15);

    ll totalSum = (sumOfMultThree + sumOfMultFive - sumOfMultFifteen);

    return totalSum;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;

    while(t--){
        ll n;
        cin >> n;

        cout << solve(n - 1) << "\n";
    }
    return 0;
}
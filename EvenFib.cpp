#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll solve(ll n){
    ll sum = 0;
    ll a = 1, b = 2;

    if(b <= n){
        sum += b;
    }

    while(true){
        ll nextNumber = a + b;

        
        if(nextNumber > n){
            break;
        }

        if(nextNumber % 2 == 0){
            sum += nextNumber;
        }

        a = b;
        b = nextNumber;

    }
    return sum;
}

int main(){
    int t; cin >> t;

    while(t--){
        ll n; cin >> n;

        ll result = solve(n);
        cout << result << "\n";
    }

    return 0;
}



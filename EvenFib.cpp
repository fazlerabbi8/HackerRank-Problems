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

/**
 * #include <iostream>
#include <vector>
using namespace std;

int main() {
    // Precompute all Fibonacci numbers up to 4 * 10^16
    vector<long long> evenFib;
    long long a = 1, b = 2;
    long long limit = 4e16;
    
    // Store first even Fibonacci number
    evenFib.push_back(2);
    
    // Generate and store all even Fibonacci numbers
    while(true) {
        long long next = a + b;
        if(next > limit) break;
        
        if(next % 2 == 0) {
            evenFib.push_back(next);
        }
        
        a = b;
        b = next;
    }
    
    // Precompute prefix sums for quick queries
    vector<long long> prefixSum(evenFib.size());
    prefixSum[0] = evenFib[0];
    for(int i = 1; i < evenFib.size(); i++) {
        prefixSum[i] = prefixSum[i-1] + evenFib[i];
    }
    
    // Process test cases
    int t;
    cin >> t;
    
    while(t--) {
        long long n;
        cin >> n;
        
        // Binary search to find largest even Fibonacci <= n
        int left = 0, right = evenFib.size() - 1;
        int idx = -1;
        
        while(left <= right) {
            int mid = (left + right) / 2;
            if(evenFib[mid] <= n) {
                idx = mid;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        
        if(idx == -1) {
            cout << 0 << endl;
        } else {
            cout << prefixSum[idx] << endl;
        }
    }
    
    return 0;
}
 * 
 * 
 * ***/ 

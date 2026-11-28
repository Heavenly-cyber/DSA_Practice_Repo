#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPrime(int n) {
        if(n==1) {return false;}
        for(int i=2;i*i<=n;i++){
            if(n%i == 0) {
                return false;
            }
        }
        return true;
    }
};

int main(){
	Solution s;
	cout << "Enter the number you wanna check: ";
	int n; cin >> n;
	if (s.isPrime(n)) {
		cout << "Is Prime";
	}
	else cout << "Not Prime";
}

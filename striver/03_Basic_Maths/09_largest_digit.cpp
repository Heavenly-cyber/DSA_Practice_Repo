#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestDigit(int n) {
        int max=0;
        while(n>0){
            if (n%10 > max) max = n%10;
            n = n/10;
        }

        return max;
    }
};

int main(){
	Solution s;
	cout << "Enter the number: ";
	int n; cin >> n;
	cout << "The largest digit is:" << s.largestDigit(n) << endl;
}

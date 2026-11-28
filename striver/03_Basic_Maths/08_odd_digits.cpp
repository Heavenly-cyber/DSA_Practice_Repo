#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countOddDigit(int n) {
        int count = 0;
        while(n>0){
            if ((n%10)%2 !=0) count = count+1;
            n = n/10;
        }

        return count;

    }
};

int main(){
	Solution s;
	cout << "Enter the number: ";
	int n; cin >> n;
	cout << s.countOddDigit(n);
}

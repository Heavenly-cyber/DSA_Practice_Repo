#include<iostream>
using namespace std;

class Solution {
public:
    void pattern2(int n) {
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
                cout << "*";
            }
            cout << endl;
        }
    }
};

int main(){
	cout << "enter the desired number: ";
	int n; cin >> n;
	Solution s;
	s.pattern2(n);
}

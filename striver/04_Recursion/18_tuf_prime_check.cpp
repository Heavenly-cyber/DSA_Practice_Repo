#include<bits/stdc++.h>
using namespace std;

class Solution{	
	public:
	    bool check(int i,int num){
	                if (num%i==0 && num!=i) return false;
	                if (i*i>num) return true;
	                return check(i+1, num);
	            }
	            
		bool checkPrime(int num){
			if (num<=1) return false; 
            return check(2, num);
		}

        
};

int main(){
	cout << "Enter the number you want to check: ";
	int n; cin >> n;
	Solution s;
	if(s.checkPrime(n)) cout << "Prime" << endl;
	else cout << "Not Prime" << endl;
}

#include<bits/stdc++.h>
using namespace std;

void factorial(int n, long long int fact){
	if(n<1) {
		cout << fact << endl;
		return;
	}
	factorial(n-1,fact*n);
}

int main(){
	cout << "enter the num: ";
	int n; cin >> n;
	factorial(n,1);
}

#include<bits/stdc++.h>
using namespace std;

void printNto1(int n){
	if (n<1){
		cout << endl;
		return;
	}
	cout << n << " ";
	printNto1(n-1);
}

int main(){
	cout << "Enter the number: ";
	int n; cin >> n;
	printNto1(n);
	printNto1(2*n);
}

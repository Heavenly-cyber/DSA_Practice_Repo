#include<bits/stdc++.h>
using namespace std;

void print1toN(int i, int num){
	if (i>num) {
		cout << endl;
		return;
	}
	cout << i << " ";
	print1toN(i+1, num);
}

int main(){
	cout << "Enter the number until which you want to print: ";
	int n; cin >> n;
	print1toN(1, n);
	print1toN(1, 2*n);
}

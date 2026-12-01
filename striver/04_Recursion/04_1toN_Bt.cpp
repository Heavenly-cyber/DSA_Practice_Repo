#include<bits/stdc++.h>
using namespace std;

// Not allowed to use i+1 
// Print from 1 to N using backtracking

void print1toNBt(int i){
	if(i<1) return;
	print1toNBt(i-1);
	cout << i << " ";
}

int main(){
	cout << "Enter the number: ";
	int n; cin >> n;
	print1toNBt(n);
}

#include<bits/stdc++.h>
using namespace std;

//not allowed to use i-1
//print from N to 1 using backtracking

void printNto1Bt(int i, int n){
	if (i>n) return;
	printNto1Bt(i+1, n);
	cout << i << " ";
	if(i==1) cout << endl;
}

int main(){
	cout << "Enter the number: ";
	int n; cin >> n;
	printNto1Bt(1,n);
	printNto1Bt(1,2*n);
}

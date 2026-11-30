#include<bits/stdc++.h>
using namespace std;

//int num=0;

void print(string s, int n){
	if (n<=0) return;
	cout << s << endl;
	n--; 
	print(s,n);	
}

int main(){
	cout << "Enter the name: ";
	string s; cin >> s;
	cout << "Enter the number of time you want to print: ";
	int n; cin >> n;
	print(s,n);
}

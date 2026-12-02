#include<bits/stdc++.h>
using namespace std;

void swt(int &a,int &b){
	int temp = a;
	a = b;
	b = temp;
	return;
}

int main(){
	cout << "enter two numbers: ";
	int x; cin >> x;
	int y; cin >> y;
	cout << x << ", " << y << endl;
	swt(x,y);
	cout << x << ", " << y << endl;
	swap(x,y);
	cout << x << ", " << y << endl;
}


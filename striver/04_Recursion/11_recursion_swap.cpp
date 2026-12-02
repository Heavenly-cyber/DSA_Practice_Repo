#include<bits/stdc++.h>
using namespace std;

void swprec(int i, int j,vector<int> &vec){
	if(i>=j) return;
	swap(vec[i],vec[j]);
	swprec(i+1,j-1,vec);
}

void printv(vector<int> vec){
	for(int i=0;i<int(vec.size());i++){
		cout << vec[i] << " ";
	}
	cout << endl;
	//int i;
	//cout << (i:vec) << " ";
}

int main(){
	cout << "Enter the size of vector: ";
	int n; cin >>n;
	cout <<"Enter the elements of the vector: ";
	vector<int> v;
	for(int i=0;i<n;i++){
		int num; cin >> num;
		v.push_back(num);
	}

	printv(v);
	swprec(0,n-1,v);
	printv(v);

	
}

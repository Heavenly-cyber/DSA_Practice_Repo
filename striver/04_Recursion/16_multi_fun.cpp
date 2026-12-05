#include<bits/stdc++.h>
using namespace std;

void print(vector<int> &vec){
	if(vec.empty()) cout << "{}";
	for(int i=0;i<int(vec.size());i++){
		cout << vec[i] << " ";
	}
	cout << endl;
}

void fun(int i, vector<int> &v1, vector<int> &v2){

	if (i>=int(v1.size())){
		print(v2);
		return;
	}
	v2.push_back(v1[i]);
	fun(i+1,v1,v2);
	v2.pop_back();
	fun(i+1,v1,v2);
}

int main(){
	cout << "Enter the size of the vector: ";
	int x; cin >> x;
	vector<int> va;
	vector<int> vb;
	cout << "Enter the elements: ";
	for(int i=0;i<x;i++){
		int num; cin >> num;
		va.push_back(num);
	}
	fun(0, va, vb);
}

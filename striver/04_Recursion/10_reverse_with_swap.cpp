#include<iostream>
#include<vector>
using namespace std;

// Reversing an array or vector

void rvs(vector<int> &vec){
	int j=vec.size()-1;
	for(int i=0;i<j;i++){
		swap(vec[i],vec[j]);
		j--;
	}
	//while(i<j){
	//	swap(vec[i],vec[j]);
	//	i++; j--;
	//}
}

void printvec(vector<int> vec){
	for(int i=0;i<=int(vec.size()-1);i++){
		cout << vec[i] << " "  ;
	}
	cout << endl;
}

int main(){
	cout << "enter the size of vector: ";
	int n; cin >> n;
	cout << "Enter the vector elements: ";
	vector<int> v;
	for(int i=0; i<n;i++){
		int num; cin >> num;
		v.push_back(num);
	}

	printvec(v);
	rvs(v);
	printvec(v);
	
}

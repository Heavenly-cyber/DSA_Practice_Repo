#include<bits/stdc++.h>
using namespace std;

class Solution{	
	public:
		int arraySum(vector<int>& nums){
			return sum(0, nums);
		}

        int sum(int i, vector<int>& v){
            if(i>=int(v.size())) return 0;
            return v[i] + sum(i+1,v);
        }
};

int main(){
	cout << "Enter the size of the array: ";
	int n; cin >> n;
	cout << "Enter the elements of the vector: ";
	vector<int> vec;
	for(int i=0;i<n;i++){
		int num; cin >> num;
		vec.push_back(num);
	}

	Solution s;
	cout << "The sum of the elements is: " << s.arraySum(vec);
	cout << endl;
}

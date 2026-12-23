#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int linearSearch(vector<int>& nums, int target) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            if (nums[i]==target) return i;
        }
        return -1;
    }
};

int main(){
	cout << "Enter the size of vector: ";
	int n; cin>>n;
	vector<int> vec;
	cout << "Enter the elements of the vector: ";
	for(int i=0;i<n;i++){
		int num; cin>>num;
		vec.push_back(num);
	}

	cout << "Enter the target: ";
	int tar; cin>>tar;

	Solution s;
	cout << s.linearSearch(vec,tar) << endl;
}

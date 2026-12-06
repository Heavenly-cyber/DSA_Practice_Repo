#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int sumHighestAndLowestFrequency(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> mpp;
        //precompute
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }

        //fetch 
        pair<int,int> h;
        pair<int,int> s;
        h.first=0; h.second=0; s.first=INT_MAX; s.second=INT_MAX;
        for(auto i : mpp){
            if(i.second>h.second) h=i;
            if(i.second<s.second) s=i;
        }

        return h.second + s.second;
    }
};


int main(){
	cout << "Enter the length of the vector: ";
	int n; cin >> n;
	cout << "Enter the elements: ";
	vector<int> v;
	for(int i=0;i<n;i++){
		int num; cin >> num;
		v.push_back(num);
	}

	Solution s;
	cout << "The sum of highest and lowest freq is: " << s.sumHighestAndLowestFrequency(v) << endl;
	
}

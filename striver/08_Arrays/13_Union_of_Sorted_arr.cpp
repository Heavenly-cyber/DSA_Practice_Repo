#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        set<int> st; vector<int> temp;

        for(int i=0;i<n1;i++){
            st.insert(nums1[i]);
        }
        for(int i=0;i<n2;i++){
            st.insert(nums2[i]);
        }

        for (auto it: st){
            temp.push_back(it);
        }

        return temp;
    }
};

int main(){
	cout<< "Enter the sizes of the vectors: ";
	int n1; int n2;
	cin>>n1; cin>>n2;
	vector<int> v1; vector<int> v2; vector<int> Union;

	cout<<"Enter the first vector: ";
	for(int i=0;i<n1;i++){
		int num; cin>>num;
		v1.push_back(num);
	}

 	cout<<"Enter the second vector: ";
	for(int i=0;i<n2;i++){
		int num; cin>>num;
		v2.push_back(num);
	}

	Solution s;
	Union = s.unionArray(v1,v2);

	for(auto it: Union){
		cout<<it<< " ";
	}
}

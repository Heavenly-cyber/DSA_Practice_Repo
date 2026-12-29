#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
       	vector<int> temp;
        int i=0; int j=0;

        while(i<n1 && j<n2){
        	if(nums1[i]<=nums2[j]){
        		if(temp.size()==0 || temp.back()!=nums1[i]){
        			temp.push_back(nums1[i]);
        		}
        		i++;
        	}

        	else {
        		if(temp.size()==0 || temp.back()!=nums2[j]){
        			temp.push_back(nums2[j]);
        		}
        		j++;
        	}
        }

        while(j<n2){
        	if(temp.size()==0 || temp.back()!=nums2[j]){
        	        temp.push_back(nums2[j]);
        	}
        	j++;
        }

        while(i<n1){
        	if(temp.size()==0 || temp.back()!=nums1[i]){
        	        temp.push_back(nums1[i]);
        	}
        	i++;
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

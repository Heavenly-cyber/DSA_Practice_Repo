class Solution{	
	public:
        void rev(int i, vector<int>& nums, vector<int>& v){
            if(i<0) return;
            v.push_back(nums[i]);
            rev(i-1, nums, v);
        }

		vector<int> reverseArray(vector<int>& nums){			
			vector<int> v; int n=nums.size();
            rev(n-1,nums,v);
            return v;
		}

};

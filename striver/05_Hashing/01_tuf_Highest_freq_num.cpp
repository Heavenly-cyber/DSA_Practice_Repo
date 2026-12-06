class Solution {
public:
    int mostFrequentElement(vector<int>& nums) {
        //precompute
        int n=nums.size();
        unordered_map<int,int> mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }
        //fetch
        pair<int, int> p;
        p.first=0; p.second=0;
        for(auto i : mpp) {
            if(i.second>p.second) p=i;
            if(i.second==p.second){
                if(i.first<p.first) p=i;
            }
        }

        return p.first;
    }
};

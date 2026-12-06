class Solution {
public:
    int secondMostFrequentElement(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> mpp;
        //precompute
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }

        pair<int,int> p1;
        pair<int,int> p2;
        p1.first=0; p1.second=0; p2.first=0; p2.second=0;
        //fetch or find
        for(auto i : mpp){
            if(i.second>p1.second) p1=i;
            if(i.second==p1.second && i.first<p1.first) p1=i;
        }

        for(auto i : mpp){
            if((i.second>p2.second) && (i.second<p1.second)) p2=i;
            if((i.second==p2.second) && (i.second<p1.second) && (i.first<p2.first)) p2=i;
        }

        if(p2.second==0) return -1;
        return p2.first;
    }
};

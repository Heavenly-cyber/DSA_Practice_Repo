class Solution {
public:
    //Merge the two sorted vectors
    void merge(vector<int>& v,int low,int mid,int high){
        int left = low;
        int right = mid+1;
        vector<int> temp;

        while(left<=mid && right<=high){
            if(v[left]<=v[right]){
                temp.push_back(v[left]);
                left++;
            }
            else {
                temp.push_back(v[right]);
                right++;
            }
        }

        while(left<=mid){
            temp.push_back(v[left]);
            left++;
        }

        while(right<=high){
            temp.push_back(v[right]);
            right++;
        }

        for(int i=low;i<=high;i++){
            v[i]=temp[i-low];
        }
    }

    void mS(vector<int>& vec,int low,int high){
        if(low>=high) return;
        int mid= (low+high)/2;
        mS(vec,low,mid);
        mS(vec,mid+1,high);
        merge(vec,low,mid,high);
    }

    vector<int> mergeSort(vector<int>& nums) {
        int n=nums.size();
        mS(nums,0,n-1);
        return nums;
    }
};

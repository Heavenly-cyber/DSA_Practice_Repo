class Solution {
public:
    int primeUptoN(int n) {
        int count =0;
        // if(n==2) return 1;
        for(int i=2;i<=n;i++){
            int no =0;
            for(int j=2;j<i;j++){
                if(i%j==0) break;
                if(j == i-1) no = 1;
            }
            if(no == 1) count +=1;
        }

        return count+1;
    }
};

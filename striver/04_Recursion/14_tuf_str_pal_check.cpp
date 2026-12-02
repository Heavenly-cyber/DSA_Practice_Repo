class Solution{	
	public:	
        bool Check(int i, string& s){
            if(i>=(s.size()/2)) return true;
            if(s[i] != s[s.size()-i-1]) return false;
            return Check(i+1,s);
        }	
		bool palindromeCheck(string& s){
           return Check(0,s);
		}
};

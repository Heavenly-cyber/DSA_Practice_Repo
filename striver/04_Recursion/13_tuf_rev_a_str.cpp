class Solution{	
public:		
	vector<char> reverseString(vector<char>& s){
		rev(0,s);
        return s;
	}

    void rev(int i, vector<char> &s){
    if(i>= (s.size()/2)) return;
    swap(s[i],s[s.size()-i-1]);
    rev(i+1,s);
}
};

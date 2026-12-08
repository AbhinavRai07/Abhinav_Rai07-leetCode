class Solution {
public:
    bool isPalindrome(string s) {
        string clean="";
        for(char c : s){
            if(isalnum(c)){
                clean +=tolower(c);
            }
        }

        int size=clean.size();
        bool palindromeCheck=true;
		for(int i=0;i<size/2;i++){
            if(clean[i]!=clean[(size-1)-i]) palindromeCheck=false;
        }
        return palindromeCheck;
    }
};
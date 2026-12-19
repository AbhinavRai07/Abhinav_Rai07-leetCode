class Solution {
public:
    char findTheDifference(string s, string t) {
        int size=t.size();
        char a=0;
        for(int i=0;i<size-1;i++){
            a=(a^s[i]);
        }
        for(int j=0;j<size;j++){
            a=(a^t[j]);
        }
        return a;
    }
};
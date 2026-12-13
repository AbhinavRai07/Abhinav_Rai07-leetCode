class Solution {
public:
    string replaceDigits(string s) {
        int size= s.size();
        for(int i=0;i<size-1;i+=2){
            s[i+1]=s[i] + (s[i+1]-'0');
            // int a=s[i+1];
            // char c=s[i];
            // char ch=c+a;
            // s[i+1]=ch;
        }
        return s;
    }
};
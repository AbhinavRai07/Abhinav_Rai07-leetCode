class Solution {
public:
    int strStr(string haystack, string needle) {
        int size1= haystack.size(),size2=needle.size();
        for(int i=0;i<size1;i++){
            int size=0;
            if(haystack[i]==needle[0]){
                for(int j=0;j<size2;j++){
                    if((i+j)<size1 && haystack[i+j]==needle[j]) size++;
                }
            }
            if(size==size2) return i; 
        }
        return -1;
    }
};
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        for (int i = 0; i < arr.size(); i++) {
            int a=0;
            for (int j = i + 1; j < arr.size(); j++) {
                if (arr[i] == arr[j]) {
                    arr.erase(arr.begin() + j);
                    j--;
                    a=1;
                }
            }
            if(a){
                arr.erase(arr.begin() + i);
                i--;
            }
        }
        if (k > arr.size() || k <= 0) {
            return "";
        }
        return arr[k-1];
    }
};
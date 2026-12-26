class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        for(int i=0;i<bulbs.size();i++){
            for(int j=i+1;j<bulbs.size();j++){
                if(bulbs[i]==bulbs[j]){
                    bulbs.erase(bulbs.begin()+j);
                    bulbs.erase(bulbs.begin()+i);
                    i--;
                    break;
                }
            }
        }
        sort(bulbs.begin(),bulbs.end());
        return bulbs;
    }
};
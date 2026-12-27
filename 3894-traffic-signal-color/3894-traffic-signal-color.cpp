class Solution {
public:
    string trafficSignal(int timer) {
        char G[50]="Green",O[60]="Orange",R[30]="Red",I[70]="Invalid";
        if(timer==0) return G;
        else if(timer==30) return O;
        else if(30<timer && timer<=90) return R;
        else return I;
    }
};
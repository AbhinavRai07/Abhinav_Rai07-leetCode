class Solution {
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
        int area1 =((ax2-ax1) * (ay2-ay1));
        int area2 =((bx2-bx1) * (by2-by1));
        int OverlapX1,OverlapX2,OverlapY1,OverlapY2,OverlapArea,OverlapWidth,OverlapHeight;
        OverlapX1 = max(ax1,bx1);
        OverlapX2 = min(ax2,bx2);
        OverlapY1 = max(ay1,by1);
        OverlapY2 = min(ay2,by2);
        OverlapWidth = max(0,(OverlapX2-OverlapX1));
        OverlapHeight = max(0,(OverlapY2-OverlapY1));
        OverlapArea = OverlapWidth*OverlapHeight;
        int totalArea = (area1+area2)-OverlapArea;
        return totalArea;
    }
};
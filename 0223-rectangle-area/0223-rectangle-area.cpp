class Solution {
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
      int area1, area2,d=0;
      area1=(ax2-ax1)*(ay2-ay1);
      area2=(bx2-bx1)*(by2-by1);
      int a1=min(ax2,bx2);
      int b1=min(ay2,by2);
      int a2=max(ax1,bx1);
      int b2=max(ay1,by1);
      if(a1>a2 && b1>b2)
      d=(a1-a2)*(b1-b2);
      int total_area=(area1+area2)-d;
      return total_area;
    }
};
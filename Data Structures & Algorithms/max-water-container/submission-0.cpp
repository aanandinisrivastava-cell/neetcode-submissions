class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n=heights.size();
        int l=0; int r=n-1;
        int h=-1;
        int a=0;
        int b=0;
        while (l<r){
            int v=min(heights[l],heights[r])*(r-l);
            if (v>h){
                a=l;
                b=r;
                h=v;
                if (heights[l]>heights[r]){
                    r-=1;
                }
                else{l+=1;}
            }
            else{
                if (heights[l]>heights[r]){r-=1;}
                else{l+=1;}
            }


        }
        return h;

        
    }
};

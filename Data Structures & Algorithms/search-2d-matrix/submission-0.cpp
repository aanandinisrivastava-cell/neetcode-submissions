class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();
        int l=0;
        int r=m-1;
        while(l<=r ){
            int mid=(l+r)/2;
            vector<int> v=matrix[mid];
            if (target<v[0]){
                r=mid-1;
            }
            else if (target>v[n-1]){
                l=mid+1;
            }
            else{
                int l1=0;
                int r1=n-1;
                while (l1<=r1){
                    int mid1=(l1+r1)/2;
                    if (v[mid1]==target){
                        return true;
                    }
                    else if (v[mid1]>target){
                        r1=mid1-1;
                    }
                    else{
                        l1=mid1+1;

                    }
                    
                }
                return false;
            }
        }


        return false;
        
    }
};

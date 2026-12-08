class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> st;
        int n=temperatures.size();
        vector<int> ans(n,0);
        for(int i=0;i<n;i++){
            if (st.size()==0){
                st.push(i);
            }
            else{
                while(st.size()!=0 and temperatures[i]>temperatures[st.top()]){
                    int a=st.top();
                    ans[a]=i-a;
                    st.pop();

                }
                st.push(i);
            }


        }
        return ans;
        
    }
};

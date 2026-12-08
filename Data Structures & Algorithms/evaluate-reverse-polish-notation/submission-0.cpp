class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for (auto j:tokens){
            if (j=="*" or j=="-" or j=="+" or j=="/"){
                int a1=st.top();
                st.pop();
                int a2=st.top();
                st.pop();
                if (j=="*"){
                    st.push(a1*a2);
                }
                else if (j=="-"){
                    st.push(a2-a1);
                }
                else if(j=="+"){
                    st.push(a1+a2);
                }
                else if(j=="/"){
                    st.push(a2/a1);
                }

            }
            else{
                st.push(stoi(j));
            }
        }
        return st.top();
        
    }
};

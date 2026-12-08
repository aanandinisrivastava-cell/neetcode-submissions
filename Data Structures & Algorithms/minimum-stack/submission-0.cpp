class MinStack {
private:
    vector<int> lst;
    vector<int> mins;
    int curr_min=INT_MAX;
public:
    MinStack() {
        
        
    }
    
    void push(int val) {
        if (val<curr_min){
            mins.push_back(val);
            curr_min=val;
        }
        else{
            mins.push_back(curr_min);
        }
        lst.push_back(val);
    }
    
    void pop() {
        mins.pop_back();
        lst.pop_back();
        if (lst.size()==0){curr_min=INT_MAX;}
        else{curr_min=mins[mins.size()-1];}

        
    }
    
    int top() {
        return lst[lst.size()-1];
    }
    
    int getMin() {
        return mins[mins.size()-1];
        
    }
};

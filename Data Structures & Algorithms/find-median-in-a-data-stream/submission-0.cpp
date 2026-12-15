class MedianFinder {
public:
    priority_queue<int,vector<int>> smaller_vals;
    priority_queue<int,vector<int>,greater<int>> larger_vals;

    MedianFinder() {
        
    }
    
    void addNum(int num) {
    if (smaller_vals.size()==larger_vals.size()){
        if (smaller_vals.size()==0 or smaller_vals.top()>=num){
            smaller_vals.push(num);
        }
        else{
            larger_vals.push(num);
        }}
    else if(smaller_vals.size()>larger_vals.size()){
        if (num>smaller_vals.top()){
            larger_vals.push(num);
        }
        else{
            larger_vals.push(smaller_vals.top());
            smaller_vals.pop();
            smaller_vals.push(num);
            
        }
    }
    else{
        if (num>=larger_vals.top()){
            smaller_vals.push(larger_vals.top());
            larger_vals.pop();
            larger_vals.push(num);
        }
        else{smaller_vals.push(num);}

    }

    
    }    
    
    
    double findMedian() {
        if (smaller_vals.size()>larger_vals.size()){return smaller_vals.top();}
        else if(smaller_vals.size()<larger_vals.size()){return larger_vals.top();}
        return (double)(smaller_vals.top()+larger_vals.top())/2;
        
    }
};

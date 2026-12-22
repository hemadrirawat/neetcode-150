class MinStack {
public:
    vector<int>res;
    MinStack() {
        
    }
    
    void push(int val) {
        
        res.push_back(val);
    }
    
    void pop() {
        if(res.size()==0)
        {
            return;
        }
        res.pop_back();
    }
    
    int top() {
        if(res.size()==0)
        {
            return 0;
        }
        return res[res.size()-1];
    }
    
    int getMin() {
        int min_ele = INT_MAX;
        for(int i=0;i<res.size();i++)
        {
            min_ele = min(min_ele,res[i]);
        }
        return min_ele;
    }
};

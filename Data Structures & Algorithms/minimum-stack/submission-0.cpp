class MinStack {
public:

    
    vector<int>v;
    MinStack() {
        
    }
    
    void push(int val) {
        
        v.push_back(val);
        return;
    }
    
    void pop() {
        
        
        v.pop_back();
        return;
    }
    
    int top() {
        return v.back();
        
    }
    
    int getMin() {
        return *min_element(v.begin(), v.end());
    }
};

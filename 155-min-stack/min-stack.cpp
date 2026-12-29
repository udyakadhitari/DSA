class MinStack {
public:

    stack<long long> s;
    long long min ;


    MinStack() {
        
    }
    
    void push(long long value) {
        if(s.empty())
        {
            min = value;
            s.push(value);
        }
        else
        {
            if(value < min)
            {   
                long long enc = (2 * value) - min;
                s.push(enc);
                min = value;

            }
            else
            {
                s.push(value);
            }
        }
        
    }
    
    void pop() {

        if(s.top() < min)
        {
            min = (2 * min )- s.top();
            s.pop();
            
        }
        else
        {
            s.pop();
        }
        
    }
    
    int top() {
        
        if(s.top() < min)
        {
            return min;
        }
        else
        {
            return s.top();
        }
        
    }
    
    int getMin() {
        
        return min;
        
        
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
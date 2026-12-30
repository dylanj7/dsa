class MinStack {
public:
    MinStack() {

    }

    stack<int> minStack;
    stack<int> minMan;

    void push(int val) {
        if( minMan.empty() ){
            minMan.push(val);
        } else if (minMan.top() > val){
            minMan.push(val);
        } else {
            minMan.push(minMan.top());
        }
        minStack.push(val);
    }
    
    void pop() {
        minStack.pop();
        if(!minMan.empty()){
            minMan.pop();
        }
    }
    
    int top() {
        return minStack.top();
    }
    
    int getMin() {
        return minMan.top();
    }

};

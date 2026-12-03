class MyStack {
private:
    queue<int> list;
public:
    MyStack() {
        
    }
    
    void push(int x) {
        list.push(x);
    }
    
    int pop() {
        queue<int> temp;
        int n=0;
        while(list.size()!=0){
            temp.push(list.front());
            if(list.size()==1) n=list.front();
            list.pop();
        }
        while(temp.size()>1){
            list.push(temp.front());
            temp.pop();
        }
        return n;
    }
    int top() {
        queue<int> temp;
        int n=0;
        while(list.size()!=0){
            temp.push(list.front());
            if(list.size()==1) n=list.front();
            list.pop();
        }
        while(!temp.empty()){
            list.push(temp.front());
            temp.pop();
        }
        return n;
    }
    
    bool empty() {
        return list.size()==0;
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */
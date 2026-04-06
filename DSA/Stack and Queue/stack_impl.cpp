// Stack using Array
class ArrayStack {
    int data[100];
    int m_top;
public:
    ArrayStack() {
        m_top = -1;
    }
    
    void push(int x) {
        m_top++;
        if(m_top < sizeof(data)){
            data[m_top] = x;
        }
    }
    
    int pop() {
        if(isEmpty()){
            return m_top;
        }
        int d = data[m_top];
        m_top--;
        return d;
    }
    
    int top() {
        return data[m_top];
    }
    
    bool isEmpty() {
        if(m_top <= -1) return true;
        return false;
    }
};

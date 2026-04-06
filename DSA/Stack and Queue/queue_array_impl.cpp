class ArrayQueue {
    int *queueData;
    int startIndex;
    int endIndex;
    int size;
    int capacity;
public:
    ArrayQueue(int elementCount = 1000) {
        queueData = new int(elementCount);
        capacity = elementCount;
        size = 0;
        startIndex = -1;
        endIndex = -1;
    }

    ~ArrayQueue(){
        delete [] queueData;
    }
    
    void push(int x) {
        if(size == (capacity - 1)){
            return;
        }
        if(size == 0){
            startIndex = 0;
            endIndex = 0;
        }else{
            endIndex++;
        }
        queueData[endIndex] = x;
        size++;
    }
    
    int pop() {
        if(startIndex == -1) return -1;
        if(isEmpty()){
            startIndex = -1;
            endIndex = -1;
            return -1;
        };
        if(startIndex == 1){
            startIndex = -1;
            endIndex = -1;
        }
        else{
            startIndex++;
        }
        size--;
        return queueData[startIndex];
    }
    
    int peek() {
        if(isEmpty()) return -1;
        if(startIndex == -1) return -1;
        return queueData[startIndex];
    }
    
    bool isEmpty() {
        return (size == 0);
    }
};

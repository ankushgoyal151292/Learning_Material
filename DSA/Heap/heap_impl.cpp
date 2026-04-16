class Solution{
    int capacity;
    int size;
    int *arr;

    int left(int index){
        return (2 * index) + 1;
    }
    int right(int index){
        return (2 * index) + 2;
    }
    int parent(int index){
        return (index - 1)/2;
    }

    void heapify(int index){
        int smallest = index;
        if(left(index) < size && arr[left(index)] < arr[smallest]){
            smallest = left(index);
        }
        if(right(index) < size && arr[right(index)] < arr[smallest]){
            smallest = right(index);
        }
        if(smallest != index){
            swap(arr[smallest], arr[index]);
            heapify(smallest);
        }
    }

    void print(){
        for(int i = 0; i < size; i++){
            cout<<arr[i]<<" "<<endl;
        }
    }

    public:
        void initializeHeap(){
            capacity = 1000;
            size = 0;
            arr = new int[capacity];
        }

        void insert(int key){
            arr[size] = key;
            int index = size;
            size++;
            while(index != 0 && arr[parent(index)] > arr[index]){
                swap(arr[parent(index)], arr[index]);
                index = parent(index);
            }
        }

        void changeKey(int index, int new_val){
            arr[index] = new_val;
            heapify(index);
            while(index != 0 && arr[parent(index)] > arr[index]){
                swap(arr[parent(index)], arr[index]);
                index = parent(index);
            }
        }

        void extractMin(){
            if(size == 1){
                size--;
                return;
            }
            arr[0] = arr[size - 1];
            size--;
            heapify(0);
        }

        bool isEmpty(){
            if(heapSize() <= 0) return true;
            return false;
        }

        int getMin(){
            if(isEmpty()) return -1;
            return arr[0];
        }

        int heapSize(){
            return size;
        }
};

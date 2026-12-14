class kQueues {
    
  public:
  int n;
  int k;
  int freespot;
  int *arr;
  int *next;
  int *front;
  int *rear;

  public:
    kQueues(int n, int k) {
        // Initialize your data members
        this -> n = n;
        this -> k = k;
        
        arr = new int[n];
        next = new int[n];
        
        //freespot will begin with 0 index
        freespot = 0;
        
        //set front and rear array elements as -1 all k elements
        front = new int[k];
        rear = new int[k];
        
        for(int i = 0; i < k; i++){
            front[i] = -1;
            rear[i] = -1;
        }
        
        //next array consists of the next free spot index
        for(int i = 0; i < n; i++){
            next[i] = i+1;
        }
        next[n-1] = -1;
    }

    void enqueue(int x, int i) {
        // enqueue element x into queue i
        //check for overflow
        if(freespot == -1){
            return ;
        }
        
        //freespot updated with next free spot element and index has now the first freespot
        int index = freespot;
        freespot = next[index];
        
        //if the queue is empty
        if(front[i] == -1){
            front[i] = index;
        }
        else{
            
            next[rear[i]] = index;
        }
        
        //put -1 on that index freespot to show that now that freespot is occupied
        next[index] = -1;
        
        //upating the rear as well
        rear[i] = index;
        
        //pushing the element
        arr[index] = x;
        
     }

    int dequeue(int i) {
        // dequeue element from queue i
        //check for underflow
        if(front[i] == -1){
            return -1;
        }
        
        //select the index of the queue where pop has to be performed
        int index = front[i];
        
        //this is the way of just putting -1 on that index as sign of pop as index of that next is -1 as it is filled 
        front[i] = next[index];
        
        //updating that spot as freespot now;
        next[index] = freespot;
        
        //if empty queue then set rear as -1 too
        if(front[i] == -1){
                   rear[i] = -1;
               }
        
        //putting that new freespot in the freespot container
        freespot = index;
        
        //printing the popped element
        return arr[index];
        
        
    }

    bool isEmpty(int i) {
        // check if queue i is empty
        if(front[i] == -1){
            return true;
        }
        return false;
    }

    bool isFull() {
        // check if array is full
        if(freespot == -1){
            return true;
        }
        return false;
    }
};

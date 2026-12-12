# Python

# list의 마지막 요소가 rear, 첫 요소가 front 인 경우


```python
class Queue:
    def __init__(self):
        self.items = []

    def is_empty(self):
        return self.items == []

    def enqueue(self, e):
        self.items.append(e)

    def dequeue(self):
        return self.items.pop(0)   # 맨 앞 삭제 → O(n)

    def peek(self):
        return self.items[0]

    def size(self):
        return len(self.items)

    def clear(self):
        self.items.clear()

```

# C++

원형 큐(Circular Queue)로 구현한다. 사이즈는 미리 정해주고 시작해야한다.
front == rear 이면 공백, 포화와 구분하기 위해 한 칸은 비워둔다.

```cpp
const int MAX_SIZE = 20;
class Queue {
protected:
    int front;
    int rear;
    int items[MAX_SIZE];
public:
    Queue(){front = rear = 0;};
    ~Queue(){};

    bool is_empty(){return front == rear;};
    bool is_full(){return (rear + 1) % MAX_SIZE == front;};
    void clear(){front = rear = 0;};

    void enqueue(int e){
        if(is_full()) error("Queue is full");
        rear = (rear + 1) % MAX_SIZE;
        items[rear] = e;
    };

    int dequeue(){
        if(is_empty()) error("Queue is empty");
        front = (front + 1) % MAX_SIZE;
        return items[front];
    };

    int peek(){
        if(is_empty()) error("Queue is empty");
        return items[(front + 1) % MAX_SIZE];
    };

    void display(){
        printf("Queue: ");
        int maxi = (front < rear) ? rear : rear + MAX_SIZE;
        for(int i = front + 1; i <= maxi; i++){
            printf("%2d ", items[i % MAX_SIZE]);
        }
        printf("\n");
    };
};
```

# Python

# list의 첫 요소가 front, 마지막 요소가 rear 인 경우


```python
class Deque:
    def __init__(self):
        self.items = []

    def is_empty(self):
        return self.items == []

    def add_front(self, e):
        self.items.insert(0, e)    # O(n)

    def add_rear(self, e):
        self.items.append(e)

    def delete_front(self):
        return self.items.pop(0)   # O(n)

    def delete_rear(self):
        return self.items.pop()

    def get_front(self):
        return self.items[0]

    def get_rear(self):
        return self.items[-1]

    def size(self):
        return len(self.items)

    def clear(self):
        self.items.clear()

```

실제로는 `collections.deque` 를 쓰면 양쪽 삽입/삭제가 모두 O(1) 이다.

```python
from collections import deque
dq = deque()
dq.appendleft(1)   # add_front
dq.append(2)       # add_rear
dq.popleft()       # delete_front
dq.pop()           # delete_rear
```

# C++

원형 큐를 상속해서 구현한다. (queue.md 의 Queue 사용)
앞쪽 삽입과 뒤쪽 삭제만 추가하면 된다.

```cpp
class Deque : public Queue {
public:
    Deque(){};
    ~Deque(){};

    void add_rear(int e){enqueue(e);};
    int delete_front(){return dequeue();};
    int get_front(){return peek();};

    void add_front(int e){
        if(is_full()) error("Deque is full");
        items[front] = e;
        front = (front - 1 + MAX_SIZE) % MAX_SIZE;
    };

    int delete_rear(){
        if(is_empty()) error("Deque is empty");
        int e = items[rear];
        rear = (rear - 1 + MAX_SIZE) % MAX_SIZE;
        return e;
    };

    int get_rear(){
        if(is_empty()) error("Deque is empty");
        return items[rear];
    };

    void display(){
        printf("Deque: ");
        int maxi = (front < rear) ? rear : rear + MAX_SIZE;
        for(int i = front + 1; i <= maxi; i++){
            printf("%2d ", items[i % MAX_SIZE]);
        }
        printf("\n");
    };
};
```


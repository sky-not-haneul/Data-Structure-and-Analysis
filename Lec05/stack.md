# Python

# list의 마지막 요소가 top 인 경우 (Case1)


```python
class Stack:
    def __init__(self):
        self.items = []
    
    def is_empty(self):
        return self.items == []

    def push(self, e):
        self.items.append(e)

    def pop(self):
        return self.items.pop()

    def peek(self):
        return self.items[len(self.items)-1]

    def size(self):
        return len(self.items)

    def pop_all(self):
        self.items.clear()
    
    
```

# list의 첫 요소가 top 인 경우 (Case2)


```python
class Stack2:
    def __init__(self):
        self.items = []
    
    def is_empty(self):
        return self.items == []

    def push(self, e):
        self.items.insert(0, e)

    def pop(self):
        return self.items.pop(0)

    def peek(self):
        return self.items[0]

    def size(self):
        return len(self.items)

    def pop_all(self):
        self.items.clear()
    
```

# C++

c++ 구현 했을때 사이즈는 미리 정해주고 시작해야한다.

```cpp
const int MAX_SIZE = 20;
class Stack {
private:
    int top;
    int items[MAX_SIZE];
public:
    Stack(){top = -1;};
    ~Stack(){};

 
    bool is_empty(){return top == -1;};
    bool is_full(){return top == MAX_SIZE - 1;};
    void pop_all(){top = -1;};

    void push(int e){
        if(is_full()) error("Stack is full");
        items[++top] = e;
    };

    int pop(){
        if(is_empty()) error("Stack is empty");
        return items[top--];
    };

    int peek(){
        if(is_empty()) error("Stack is empty");
        return items[top];
    };

    void display(){
        printf("Stack: %2d ", top + 1);
        for(int i = 0; i <= top; i++){
            printf("%2d ", items[i]);
        }
        printf("\n");
    };
};
```



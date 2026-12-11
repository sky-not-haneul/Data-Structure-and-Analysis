# Python

# list의 마지막 요소가 top 인 경우 (Case1)


```python
class Stack:
    def __init__(self):
        self.items = []
    
    def is_emty(self):
        return self.items == []

    def pop(self):
        return self.items.pop()

    def peek(self):
        return self.items[len(self.items)-1]

    def push(self, item):
        return self.items.insert(0, item)

    def is_full(self):
        return len(self.items) >= self.MAX_SIZE
    
    
```

# list의 첫 요소가 top 인 경우 (Case2)


```python
class Stack2:
    def __init__(self):
        self.items = []
    
    def is_emty(self):
        return self.items == []

    def pop(self):
        return self.items.pop(0)

    def peek(self):
        return self.items[0]
    
```

# C++

c++ 구현 했을때 사이즈는 미리 정해주고 시작해야한다.
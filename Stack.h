#ifndef STACK_H
#define STACK_H

class Stack {
private:
    int* arr;
    int capacity;
    int topIndex;
    int initialCapacity;

    void resize(int newCapacity);

public:
    Stack(int size = 10);
    Stack(const Stack& other);
    Stack& operator=(const Stack& other);
    ~Stack();

    void push(int value);
    void pop();
    int top() const;
    bool isEmpty() const;
    int size() const;
    void display() const;

    void shrink_to_fit(); 
};

#endif

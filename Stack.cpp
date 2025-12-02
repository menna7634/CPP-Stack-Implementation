#include "Stack.h"
#include <iostream>
using namespace std;

void Stack::resize(int newCapacity) {
    int* newArr = new int[newCapacity];
    for (int i = 0; i <= topIndex; i++)
        newArr[i] = arr[i];
    delete[] arr;
    arr = newArr;
    capacity = newCapacity;
}

Stack::Stack(int size) {
    capacity = size;
    initialCapacity = size;
    arr = new int[capacity];
    topIndex = -1;
}

Stack::Stack(const Stack& other) {
    capacity = other.capacity;
    initialCapacity = other.initialCapacity;
    topIndex = other.topIndex;
    arr = new int[capacity];
    for (int i = 0; i <= topIndex; i++)
        arr[i] = other.arr[i];
}

Stack& Stack::operator=(const Stack& other) {
    if (this != &other) {
        delete[] arr;
        capacity = other.capacity;
        initialCapacity = other.initialCapacity;
        topIndex = other.topIndex;
        arr = new int[capacity];
        for (int i = 0; i <= topIndex; i++)
            arr[i] = other.arr[i];
    }
    return *this;
}

Stack::~Stack() {
    delete[] arr;
}

void Stack::push(int value) {
    if (topIndex == capacity - 1)
        resize(capacity * 2);
    arr[++topIndex] = value;
}

void Stack::pop() {
    if (isEmpty()) {
        cout << "Stack Underflow!\n";
        return;
    }
    topIndex--;

    if (topIndex + 1 <= capacity / 4 && capacity / 2 >= initialCapacity)
        resize(capacity / 2);
}

int Stack::top() const {
    if (!isEmpty())
        return arr[topIndex];
    cout << "Stack is empty!\n";
    return -1;
}

bool Stack::isEmpty() const {
    return topIndex == -1;
}

int Stack::size() const {
    return topIndex + 1;
}

void Stack::display() const {
    if (isEmpty()) {
        cout << "Stack is empty\n";
        return;
    }
    cout << "Stack elements: ";
    for (int i = 0; i <= topIndex; i++)
        cout << arr[i] << " ";
    cout << "(Capacity: " << capacity << ")\n";
}

void Stack::shrink_to_fit() {
    int targetCapacity = topIndex + 1;
    if (targetCapacity < initialCapacity)
        targetCapacity = initialCapacity;
    if (targetCapacity < capacity)
        resize(targetCapacity);
}

#include <iostream>
#include "Stack.h"
using namespace std;

int main() {
    Stack s(2);

    s.push(10);
    s.push(20);
    s.push(30);  
    s.display(); 

    s.pop();
    s.display(); 

    s.shrink_to_fit();  
    s.display(); 

    return 0;
}

#include <iostream>
#include "dz.h"
#include "dz2.h"
using namespace std;

int main() {
    cout << "=== Stack Test ===" << endl;
    Stack<int> st;
    st.Push(10);
    st.Push(20);
    st.Push(30);
    cout << "Top: " << st.Peek() << endl;
    st.Pop();
    cout << "Top after pop: " << st.Peek() << endl;

    cout << "\n=== List Test ===" << endl;
    List<int> A;
    A.PushFront(1);
    A.PushFront(2);
    A.PushFront(3);

    List<int> B;
    B.PushFront(3);
    B.PushFront(4);
    B.PushFront(5);

    NodeList<int>* merged = A + B;
    NodeList<int>* intersected = A * B;

    cout << "A + B: ";
    A.Print(merged);

    cout << "A * B: ";
    A.Print(intersected);


}

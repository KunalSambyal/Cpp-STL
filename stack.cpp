// #include <stack>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    /* ===================== STACK ===================== */
    // Stack follows LIFO → Last In First Out
    // Elements are inserted and removed from the TOP only

    stack<int> st;

    // Pushing elements into stack
    st.push(2);    // Stack: {2}
    st.push(3);    // Stack: {3, 2}
    st.push(5);    // Stack: {5, 3, 2}
    st.push(7);    // Stack: {7, 5, 3, 2}
    st.emplace(4); // Stack: {4, 7, 5, 3, 2}

    // Accessing top element
    cout << st.top() << endl; // 4 (top-most element)

    // Size of stack
    cout << st.size() << endl; // 5

    // Removing top element
    st.pop(); // removes 4
              // Stack: {7, 5, 3, 2}

    cout << st.top() << endl; // 7

    // Check if stack is empty
    cout << st.empty() << endl; // returns 1 (true) or 0 (false)

    // Swap two stacks
    stack<int> st1, st2;
    st1.push(10);
    st2.push(20);

    st1.swap(st2);
    // st1 now has 20
    // st2 now has 10

    return 0;
}

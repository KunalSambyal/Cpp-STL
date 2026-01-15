// #include <queue>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    /* ===================== QUEUE ===================== */
    // Queue follows FIFO → First In First Out
    // Insertion happens at BACK
    // Deletion happens from FRONT

    queue<int> q;

    // Pushing elements into queue
    q.push(2); // Queue: {2}
    q.push(3); // Queue: {2, 3}
    q.push(5); // Queue: {2, 3, 5}

    // back() returns reference to last element
    q.back() += 9; // 5 + 9 → Queue: {2, 3, 14}

    // front() returns front element
    cout << q.front() << endl; // 2

    // pop() removes front element
    q.pop(); // removes 2 → Queue: {3, 14}

    cout << q.front() << endl; // 3

    // Other useful functions
    cout << q.size() << endl;  // number of elements
    cout << q.empty() << endl; // 1 (true) or 0 (false)

    // Swapping two queues
    queue<int> q1, q2;
    q1.push(10);
    q2.push(20);

    q1.swap(q2);
    // q1 now has 20
    // q2 now has 10

    return 0;
}

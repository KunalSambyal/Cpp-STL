// #include <queue>
#include <bits/stdc++.h>
using namespace std;

/* ===================== TIME COMPLEXITY =====================
   push() : O(log n)
   pop()  : O(log n)
   top()  : O(1)
*/

int main()
{
    /* ===================== PRIORITY QUEUE ===================== */
    // Similar to queue, but elements are ordered by PRIORITY
    // By default, C++ priority_queue is a MAX HEAP
    // Largest element stays at the TOP

    priority_queue<int> pq;

    pq.push(5);     // Heap: {5}
    pq.push(2);     // Heap: {5, 2}
    pq.push(8);     // Heap: {8, 5, 2}
    pq.emplace(10); // Heap: {10, 8, 5, 2}

    // Access top (largest element)
    cout << pq.top() << endl; // 10

    // Remove top element
    pq.pop(); // removes 10 → Heap: {8, 5, 2}

    cout << pq.top() << endl; // 8

    // Other functions
    cout << pq.size() << endl;
    cout << pq.empty() << endl;

    /* ===================== MIN HEAP ===================== */
    // To create a MIN HEAP, use greater<int>

    priority_queue<int, vector<int>, greater<int>> p;

    p.push(5);     // Heap: {5}
    p.push(2);     // Heap: {2, 5}
    p.push(8);     // Heap: {2, 5, 8}
    p.emplace(10); // Heap: {2, 5, 8, 10}

    // Access top (smallest element)
    cout << p.top() << endl; // 2

    return 0;
}

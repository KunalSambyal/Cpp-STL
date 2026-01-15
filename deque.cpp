// #include <deque>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    /* ===================== DEQUE ===================== */
    // deque = double-ended queue
    // Fast insertion & deletion at BOTH front and back
    // Supports random access (like vector)

    deque<int> dq; // empty deque

    // Insert at back
    dq.push_back(2);    // {2}
    dq.emplace_back(3); // {2, 3}

    // Insert at front
    dq.push_front(5);    // {5, 2, 3}
    dq.emplace_front(4); // {4, 5, 2, 3}

    // Remove elements
    dq.pop_back();  // removes 3 → {4, 5, 2}
    dq.pop_front(); // removes 4 → {5, 2}

    // Access elements
    cout << dq.front() << endl; // 5
    cout << dq.back() << endl;  // 2

    /* ===================== OTHER FUNCTIONS ===================== */
    // begin(), end(), rbegin(), rend() → iterators
    // insert(), erase(), size(), clear(), swap()
    // Random access: dq[i] works like vector

    return 0;
}

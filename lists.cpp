// #include <list>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    /* ===================== LIST ===================== */
    // list is a DOUBLY LINKED LIST
    // Fast insertion & deletion at any position
    // Random access (ls[i]) is NOT allowed

    list<int> ls;

    // Insert at back
    ls.push_back(2);    // {2}
    ls.emplace_back(4); // {2, 4}

    // Insert at front
    ls.push_front(3);    // {3, 2, 4}
    ls.emplace_front(1); // {1, 3, 2, 4}

    // Print list
    for (auto x : ls)
        cout << x << " ";
    cout << endl;

    /* ===================== OTHER FUNCTIONS ===================== */
    // Similar to vector:
    // begin(), end(), rbegin(), rend()
    // clear(), size(), swap(), insert(), erase()

    // Example: erase element
    auto it = ls.begin();
    it++;         // points to 3
    ls.erase(it); // removes 3 → {1, 2, 4}

    return 0;
}

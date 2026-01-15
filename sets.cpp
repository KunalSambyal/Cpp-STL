// #include <set>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    /* ===================== SET ===================== */
    // set stores UNIQUE elements in SORTED order
    set<int> st;

    st.insert(1); // {1}
    st.insert(2); // {1, 2}
    st.insert(2); // duplicate ignored
    st.insert(4); // {1, 2, 4}
    st.insert(3); // {1, 2, 3, 4}

    // Printing set elements
    cout << "Set elements: ";
    for (auto x : st)
        cout << x << " ";
    cout << endl;

    // find() returns iterator to element if found, else st.end()
    auto it = st.find(4);
    if (it != st.end())
        cout << "4 found in set\n";
    else
        cout << "4 not found\n";

    // count() returns 1 if present, else 0 (because set is unique)
    cout << "Count of 2: " << st.count(2) << endl;

    // erase by value (O(log n))
    st.erase(3); // removes 3

    // erase by iterator (O(log n))
    auto it1 = st.find(4);
    if (it1 != st.end())
        st.erase(it1);

    // erase range [first, last)
    auto it2 = st.find(1);
    auto it3 = st.find(2);
    st.erase(it2, it3); // removes 1 only

    /* ===================== LOWER & UPPER BOUND ===================== */
    // lower_bound(x) -> first element >= x
    // upper_bound(x) -> first element > x
    st.insert(5);
    st.insert(7);
    st.insert(9);

    auto lb = st.lower_bound(6); // points to 7
    auto ub = st.upper_bound(7); // points to 9

    if (lb != st.end())
        cout << "Lower bound of 6: " << *lb << endl;

    if (ub != st.end())
        cout << "Upper bound of 7: " << *ub << endl;

    /* ===================== MULTISET ===================== */
    // multiset allows DUPLICATES and stores elements in SORTED order
    multiset<int> ms;

    ms.insert(1);
    ms.insert(1);
    ms.insert(2);

    cout << "Multiset elements: ";
    for (auto x : ms)
        cout << x << " ";
    cout << endl;

    // erase(value) removes ALL occurrences
    ms.erase(1); // removes both 1s

    // insert again
    ms.insert(1);
    ms.insert(1);

    // erase only ONE occurrence using iterator
    auto mit = ms.find(1);
    if (mit != ms.end())
        ms.erase(mit);

    /* ===================== UNORDERED SET ===================== */
    // unordered_set stores UNIQUE elements but NOT in sorted order
    // Average time complexity: O(1)
    unordered_set<int> us;

    us.insert(10);
    us.insert(5);
    us.insert(10); // duplicate ignored

    cout << "Unordered set elements: ";
    for (auto x : us)
        cout << x << " ";
    cout << endl;

    return 0;
}

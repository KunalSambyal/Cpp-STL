// #include <map>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    /* ===================== MAP ===================== */
    // Map stores key-value pairs
    // Keys are UNIQUE
    // Automatically SORTED by key

    map<int, int> mp;
    // key -> int, value -> int
    mp[1] = 2; // stores {1, 2}
    mp[3] = 5; // stores {3, 5}

    // Map with pair as value
    map<int, pair<int, int>> mpp;
    mpp[1] = {2, 3}; // key=1, value={2,3}

    // Map with string value
    map<int, string> rollno;
    rollno[1] = "Jashan";         // {1, "Jashan"}
    rollno.emplace(2, "Kunal");   // {2, "Kunal"}
    rollno.insert({3, "Ritesh"}); // {3, "Ritesh"}

    /* ===================== ITERATE MAP ===================== */
    // Using range-based for loop
    for (auto it : rollno)
        cout << (*it).first << " " << (*it).second << endl;

    // Erase by key
    rollno.erase(3); // removes key=3

    // Using iterator
    for (auto it = rollno.begin(); it != rollno.end(); it++)
        cout << it->first << " " << it->second << endl;

    /* ===================== FIND ELEMENT ===================== */
    auto it1 = rollno.find(2); // returns iterator
    if (it1 != rollno.end())
        cout << it1->second << endl; // prints value

    /* ===================== LOWER & UPPER BOUND ===================== */
    // lower_bound(k) -> first element >= k
    // upper_bound(k) -> first element > k
    auto lb = rollno.lower_bound(1);
    auto ub = rollno.upper_bound(2);

    if (lb != rollno.end())
        cout << lb->first << endl;
    if (ub != rollno.end())
        cout << ub->first << endl;

    /* ===================== OTHER FUNCTIONS ===================== */
    cout << rollno.size() << endl;  // number of elements
    cout << rollno.empty() << endl; // 1 if empty, 0 if not

    map<int, string> m1, m2;
    m1.swap(m2); // swaps two maps

    /* ===================== MULTIMAP ===================== */
    // Similar to map, but allows **duplicate keys**
    // Automatically SORTED by key

    multimap<int, string> mm;

    mm.insert({1, "A"});
    mm.insert({1, "B"});
    mm.insert({2, "C"});

    // Iterate
    for (auto it : mm)
        cout << (*it).first << " " << (*it).second << endl;
    // Output:
    // 1 A
    // 1 B
    // 2 C

    // Erase all elements with key=1
    mm.erase(1);

    // Find elements with key=1 (returns iterator to first matching element)
    auto it1 = mm.find(2);
    if (it1 != mm.end())
        cout << it1->second << endl; // C

    // lower_bound / upper_bound works
    auto lb = mm.lower_bound(2); // first element with key >= 2
    auto ub = mm.upper_bound(2); // first element with key > 2

    /* ===================== MULTIMAP ===================== */
    // Similar to map, but allows **duplicate keys**
    // Automatically SORTED by key

    multimap<int, string> mm;

    mm.insert({1, "A"});
    mm.insert({1, "B"});
    mm.insert({2, "C"});

    // Iterate
    for (auto it : mm)
        cout << (*it).first << " " << (*it).second << endl;
    // Output:
    // 1 A
    // 1 B
    // 2 C

    // Erase all elements with key=1
    mm.erase(1);

    // Find elements with key=1 (returns iterator to first matching element)
    auto it1 = mm.find(2);
    if (it1 != mm.end())
        cout << it1->second << endl; // C

    // lower_bound / upper_bound works
    auto lb = mm.lower_bound(2); // first element with key >= 2
    auto ub = mm.upper_bound(2); // first element with key > 2

    return 0;
}

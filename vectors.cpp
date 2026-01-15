// #include <vector>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    /* ===================== VECTOR BASICS ===================== */
    // Vector stores multiple values using dynamic memory
    // Vector size can grow or shrink (unlike arrays)

    vector<int> v; // empty vector

    // Adding elements
    v.push_back(2);    // adds 2 at end
    v.emplace_back(3); // faster than push_back
    v.emplace_back(4); // v = {2, 3, 4}

    /* ===================== VECTOR OF PAIRS ===================== */
    vector<pair<int, int>> vPair;

    vPair.push_back({1, 2});  // adds {1,2} at index 0
    vPair.emplace_back(4, 5); // adds {4,5} at index 1

    /* ===================== DIFFERENT INITIALIZATIONS ===================== */
    vector<int> v1(3, 10); // {10, 10, 10}
    vector<int> v2(4);     // {0, 0, 0, 0}
    vector<int> v3(v1);    // copy of v1

    /* ===================== ACCESSING ELEMENTS ===================== */
    cout << v[0] << " " << v[1] << endl; // using index
    cout << v.at(1) << endl;             // safer than []

    /* ===================== ITERATORS ===================== */
    vector<int>::iterator i1 = v.begin(); // points to first element
    i1++;
    cout << *i1 << endl; // prints 3

    // IMPORTANT:
    // v.begin()  -> points to first element
    // v.end()    -> points AFTER last element

    vector<int>::iterator i2 = v.end();
    i2--; // now points to last element
    cout << *i2 << endl;

    // Reverse iterators
    vector<int>::reverse_iterator i3 = v.rbegin(); // last element
    vector<int>::reverse_iterator i4 = v.rend();   // before first element

    // v.back() returns last element
    cout << v.back() << endl;

    /* ===================== LOOPS ===================== */
    // Using iterator
    for (vector<int>::iterator it = v.begin(); it != v.end(); it++)
        cout << *it << " ";
    cout << endl;

    // Using auto
    for (auto it = v.begin(); it != v.end(); it++)
        cout << *it << " ";
    cout << endl;

    // For-each loop (value, not iterator)
    for (auto x : v)
        cout << x << " ";
    cout << endl;

    /* ===================== ERASE FUNCTION ===================== */
    vector<int> vec = {10, 12, 8, 30};

    vec.erase(vec.begin() + 1);
    // removes element at index 1 → {10, 8, 30}

    vec.erase(vec.begin() + 1, vec.begin() + 3);
    // removes range [1,3) → removes 8 and 30 → {10}

    /* ===================== INSERT FUNCTION ===================== */
    vector<int> vec2(2, 10); // {10, 10}

    vec2.insert(vec2.begin(), 30);
    // {30, 10, 10}

    vec2.insert(vec2.begin() + 1, 2, 5);
    // {30, 5, 5, 10, 10}

    vector<int> vec3(2, 50); // {50, 50}

    vec2.insert(vec2.begin(), vec3.begin(), vec3.end());
    // {50, 50, 30, 5, 5, 10, 10}

    /* ===================== OTHER IMPORTANT FUNCTIONS ===================== */
    vector<int> vec0(3, 10); // {10, 10, 10}

    cout << vec0.size() << endl; // size → 3

    vec0.pop_back(); // removes last element → {10, 10}

    // swap vectors
    // v1 -> {10,10,10}
    // v2 -> {0,0,0,0}
    v1.swap(v2);

    vec0.clear(); // clears entire vector

    if (vec0.empty())
        cout << "Vector is empty\n";

    return 0;
}

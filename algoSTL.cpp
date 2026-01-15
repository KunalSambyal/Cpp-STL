#include <bits/stdc++.h>
using namespace std;

int main() {
    // -------------------------
    // 1. Sorting & Related
    // -------------------------
    vector<int> v = {4, 2, 5, 1};
    
    sort(v.begin(), v.end()); // ascending sort
    cout << "sort: ";
    for(int x : v) cout << x << " ";
    cout << "\n";

    sort(v.begin(), v.end(), greater<int>()); // descending sort
    cout << "sort descending: ";
    for(int x : v) cout << x << " ";
    cout << "\n";

    reverse(v.begin(), v.end()); // reverse vector
    cout << "reverse: ";
    for(int x : v) cout << x << " ";
    cout << "\n";

    rotate(v.begin(), v.begin()+2, v.end()); // rotate so index 2 comes first
    cout << "rotate: ";
    for(int x : v) cout << x << " ";
    cout << "\n";

    string s = "123";
    next_permutation(s.begin(), s.end()); // next lexicographical permutation
    cout << "next_permutation: " << s << "\n";

    prev_permutation(s.begin(), s.end()); // previous permutation
    cout << "prev_permutation: " << s << "\n";

    // -------------------------
    // 2. Searching & Finding
    // -------------------------
    v = {1,2,3,4,5};
    auto it = find(v.begin(), v.end(), 3); // find element 3
    if(it != v.end()) cout << "find 3: Found at index " << distance(v.begin(), it) << "\n";

    if(binary_search(v.begin(), v.end(), 4)) // binary search in sorted vector
        cout << "binary_search 4: Exists\n";

    auto lb = lower_bound(v.begin(), v.end(), 3); // first >= 3
    auto ub = upper_bound(v.begin(), v.end(), 3); // first > 3
    cout << "lower_bound 3 at index: " << distance(v.begin(), lb) << "\n";
    cout << "upper_bound 3 at index: " << distance(v.begin(), ub) << "\n";

    // -------------------------
    // 3. Counting & Checking
    // -------------------------
    v = {1,2,2,3,4};
    int c = count(v.begin(), v.end(), 2); // count occurrences of 2
    cout << "count 2: " << c << "\n";

    int evenCount = count_if(v.begin(), v.end(), [](int x){ return x%2==0; });
    cout << "count even numbers: " << evenCount << "\n";

    cout << "all_of >0: " << all_of(v.begin(), v.end(), [](int x){ return x>0; }) << "\n";
    cout << "any_of even: " << any_of(v.begin(), v.end(), [](int x){ return x%2==0; }) << "\n";
    cout << "none_of <0: " << none_of(v.begin(), v.end(), [](int x){ return x<0; }) << "\n";

    // -------------------------
    // 4. Modifying Algorithms
    // -------------------------
    v = {1,2,2,3,4};
    replace(v.begin(), v.end(), 2, 99); // replace all 2 with 99
    cout << "replace 2->99: ";
    for(int x : v) cout << x << " ";
    cout << "\n";

    fill(v.begin(), v.end(), 5); // fill all with 5
    cout << "fill with 5: ";
    for(int x : v) cout << x << " ";
    cout << "\n";

    fill_n(v.begin(), 3, 7); // fill first 3 elements with 7
    cout << "fill_n first 3 with 7: ";
    for(int x : v) cout << x << " ";
    cout << "\n";

    v = {1,2,3,2,4};
    auto itRemove = remove(v.begin(), v.end(), 2); // remove 2's (returns new end)
    v.erase(itRemove, v.end()); // erase actually removes from vector
    cout << "remove 2: ";
    for(int x : v) cout << x << " ";
    cout << "\n";

    v = {1,1,2,2,3,3};
    auto itUnique = unique(v.begin(), v.end()); // remove consecutive duplicates
    v.erase(itUnique, v.end());
    cout << "unique consecutive: ";
    for(int x : v) cout << x << " ";
    cout << "\n";

    // -------------------------
    // 5. Numeric & Accumulation
    // -------------------------
    v = {1,2,3,4,5};
    int sum = accumulate(v.begin(), v.end(), 0);
    cout << "accumulate sum: " << sum << "\n";

    int prod = accumulate(v.begin(), v.end(), 1, multiplies<int>());
    cout << "accumulate product: " << prod << "\n";

    vector<int> a(5);
    iota(a.begin(), a.end(), 1); // fill with 1,2,3,4,5
    cout << "iota: ";
    for(int x : a) cout << x << " ";
    cout << "\n";

    // -------------------------
    // 6. Set Operations (sorted ranges)
    // -------------------------
    vector<int> b = {3,4,5,6};
    vector<int> merged(a.size() + b.size());
    merge(a.begin(), a.end(), b.begin(), b.end(), merged.begin());
    cout << "merge a & b: ";
    for(int x : merged) cout << x << " ";
    cout << "\n";

    vector<int> inter;
    set_intersection(a.begin(), a.end(), b.begin(), b.end(), back_inserter(inter));
    cout << "set_intersection a & b: ";
    for(int x : inter) cout << x << " ";
    cout << "\n";

    // -------------------------
    // 7. Min/Max & Swap
    // -------------------------
    int x = 10, y = 20;
    cout << "min: " << min(x,y) << ", max: " << max(x,y) << "\n";
    auto p = minmax(x,y);
    cout << "minmax pair: (" << p.first << "," << p.second << ")\n";

    swap(x,y);
    cout << "swap x & y: x=" << x << ", y=" << y << "\n";

    iter_swap(a.begin(), a.begin()+1);
    cout << "iter_swap first two of a: ";
    for(int x : a) cout << x << " ";
    cout << "\n";

    // -------------------------
    // 8. Lambda-Friendly Example
    // -------------------------
    for_each(a.begin(), a.end(), [](int &x){ x *= 2; });
    cout << "for_each multiply by 2: ";
    for(int x : a) cout << x << " ";
    cout << "\n";

    return 0;
}

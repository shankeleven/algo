# Comprehensive STL Course: Essential Containers

## Table of Contents
1. [Introduction to STL](#introduction)
2. [Vector](#vector)
3. [Stack](#stack)
4. [Queue](#queue)
5. [Priority Queue](#priority-queue)
6. [Set](#set)
7. [Map](#map)
8. [Best Practices & Performance](#best-practices)
9. [Common Patterns & Use Cases](#patterns)

---

## Introduction to STL {#introduction}

The Standard Template Library (STL) is a powerful collection of template classes and functions that provide common data structures and algorithms. This course covers six essential containers that form the backbone of most C++ applications.

### Prerequisites
- Basic C++ knowledge
- Understanding of templates (basic level)
- Familiarity with pointers and references

### Headers to Include
```cpp
#include <vector>
#include <stack>
#include <queue>
#include <set>
#include <map>
#include <iostream>
```

---

## Vector {#vector}

Vector is a dynamic array that can grow and shrink at runtime. It's one of the most commonly used STL containers.

### Declaration and Initialization
```cpp
#include <vector>
using namespace std;

// Empty vector
vector<int> v1;

// Vector with size
vector<int> v2(5);        // 5 elements, all 0
vector<int> v3(5, 10);    // 5 elements, all 10

// Initialize with values
vector<int> v4 = {1, 2, 3, 4, 5};
vector<int> v5{1, 2, 3, 4, 5};

// Copy constructor
vector<int> v6(v4);
```

### Common Operations

#### Adding Elements
```cpp
vector<int> v;

// Add to end
v.push_back(10);
v.push_back(20);
v.push_back(30);

// Insert at position
v.insert(v.begin() + 1, 15);  // Insert 15 at index 1

// Insert multiple elements
v.insert(v.end(), {40, 50, 60});
```

#### Accessing Elements
```cpp
vector<int> v = {10, 20, 30, 40, 50};

// Using indexing (no bounds checking)
cout << v[0] << endl;      // 10

// Using at() (with bounds checking)
cout << v.at(2) << endl;   // 30

// First and last elements
cout << v.front() << endl; // 10
cout << v.back() << endl;  // 50
```

#### Removing Elements
```cpp
vector<int> v = {10, 20, 30, 40, 50};

// Remove last element
v.pop_back();

// Erase element at position
v.erase(v.begin() + 1);    // Remove element at index 1

// Erase range
v.erase(v.begin() + 1, v.begin() + 3);

// Clear all elements
v.clear();
```

#### Size and Capacity
```cpp
vector<int> v = {1, 2, 3, 4, 5};

cout << v.size() << endl;      // Current number of elements
cout << v.capacity() << endl;  // Allocated capacity
cout << v.empty() << endl;     // Returns true if empty

// Reserve space to avoid reallocations
v.reserve(100);

// Resize vector
v.resize(10);        // Resize to 10 elements
v.resize(15, 99);    // Resize to 15, new elements = 99
```

#### Iterating Through Vector
```cpp
vector<int> v = {1, 2, 3, 4, 5};

// Range-based for loop (C++11)
for (int x : v) {
    cout << x << " ";
}

// Traditional for loop
for (int i = 0; i < v.size(); i++) {
    cout << v[i] << " ";
}

// Using iterators
for (auto it = v.begin(); it != v.end(); it++) {
    cout << *it << " ";
}
```

### Vector Use Cases
- Dynamic arrays where size isn't known at compile time
- When you need random access to elements
- Building other data structures
- Storing collections of objects

---

## Stack {#stack}

Stack is a LIFO (Last In, First Out) container adapter. It's built on top of other containers (by default, deque).

### Declaration and Basic Operations
```cpp
#include <stack>
using namespace std;

stack<int> st;

// Push elements
st.push(10);
st.push(20);
st.push(30);

// Access top element
cout << st.top() << endl;  // 30

// Pop element (removes but doesn't return)
st.pop();
cout << st.top() << endl;  // 20

// Check if empty
cout << st.empty() << endl;  // false

// Get size
cout << st.size() << endl;   // 2
```

### Stack with Different Underlying Containers
```cpp
// Default (uses deque)
stack<int> st1;

// Using vector as underlying container
stack<int, vector<int>> st2;

// Using list as underlying container
stack<int, list<int>> st3;
```

### Practical Example: Balanced Parentheses
```cpp
bool isBalanced(string s) {
    stack<char> st;

    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        }
        else if (c == ')' || c == ']' || c == '}') {
            if (st.empty()) return false;

            char top = st.top();
            st.pop();

            if ((c == ')' && top != '(') ||
                (c == ']' && top != '[') ||
                (c == '}' && top != '{')) {
                return false;
            }
        }
    }

    return st.empty();
}
```

### Stack Use Cases
- Function call management
- Expression evaluation
- Undo operations
- Backtracking algorithms
- Parsing nested structures

---

## Queue {#queue}

Queue is a FIFO (First In, First Out) container adapter.

### Declaration and Basic Operations
```cpp
#include <queue>
using namespace std;

queue<int> q;

// Add elements to rear
q.push(10);
q.push(20);
q.push(30);

// Access front and back
cout << q.front() << endl;  // 10
cout << q.back() << endl;   // 30

// Remove front element
q.pop();
cout << q.front() << endl;  // 20

// Check size and empty
cout << q.size() << endl;   // 2
cout << q.empty() << endl;  // false
```

### Practical Example: BFS Implementation
```cpp
void bfs(vector<vector<int>>& graph, int start) {
    vector<bool> visited(graph.size(), false);
    queue<int> q;

    q.push(start);
    visited[start] = true;

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for (int neighbor : graph[node]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}
```

### Queue Use Cases
- BFS algorithms
- Task scheduling
- Buffer for data streams
- Process management in OS
- Handling requests in web servers

---

## Priority Queue {#priority-queue}

Priority Queue is a container adapter that provides constant time lookup of the largest element (by default, max-heap).

### Declaration and Basic Operations
```cpp
#include <queue>
using namespace std;

// Max heap (default)
priority_queue<int> pq;

pq.push(30);
pq.push(10);
pq.push(50);
pq.push(20);

cout << pq.top() << endl;  // 50 (largest element)
pq.pop();
cout << pq.top() << endl;  // 30

cout << pq.size() << endl;   // 3
cout << pq.empty() << endl;  // false
```

### Min Heap
```cpp
// Min heap using greater comparator
priority_queue<int, vector<int>, greater<int>> min_pq;

min_pq.push(30);
min_pq.push(10);
min_pq.push(50);
min_pq.push(20);

cout << min_pq.top() << endl;  // 10 (smallest element)
```

### Custom Comparator
```cpp
struct Person {
    string name;
    int age;

    Person(string n, int a) : name(n), age(a) {}
};

// Comparator for max heap based on age
struct Compare {
    bool operator()(const Person& a, const Person& b) {
        return a.age < b.age;  // Max heap: older person has higher priority
    }
};

priority_queue<Person, vector<Person>, Compare> pq;

pq.push(Person("Alice", 25));
pq.push(Person("Bob", 30));
pq.push(Person("Charlie", 20));

cout << pq.top().name << endl;  // Bob (oldest)
```

### Practical Example: Dijkstra's Algorithm
```cpp
vector<int> dijkstra(vector<vector<pair<int, int>>>& graph, int start) {
    int n = graph.size();
    vector<int> dist(n, INT_MAX);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    dist[start] = 0;
    pq.push({0, start});  // {distance, node}

    while (!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if (d > dist[u]) continue;

        for (auto& edge : graph[u]) {
            int v = edge.first;
            int w = edge.second;

            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }

    return dist;
}
```

### Priority Queue Use Cases
- Dijkstra's shortest path algorithm
- A* search algorithm
- Huffman coding
- Task scheduling with priorities
- Finding k largest/smallest elements

---

## Set {#set}

Set is an associative container that stores unique elements in sorted order. It's typically implemented as a balanced binary search tree.

### Declaration and Basic Operations
```cpp
#include <set>
using namespace std;

set<int> s;

// Insert elements
s.insert(30);
s.insert(10);
s.insert(50);
s.insert(20);
s.insert(10);  // Duplicate, won't be inserted

// Elements are automatically sorted: {10, 20, 30, 50}

// Check if element exists
if (s.find(20) != s.end()) {
    cout << "20 found" << endl;
}

// Count occurrences (0 or 1 for set)
cout << s.count(30) << endl;  // 1

// Remove elements
s.erase(20);
s.erase(s.find(30));  // Erase using iterator

// Size
cout << s.size() << endl;
```

### Iterating Through Set
```cpp
set<int> s = {50, 10, 30, 20};

// Range-based for loop (elements in sorted order)
for (int x : s) {
    cout << x << " ";  // Output: 10 20 30 50
}

// Using iterators
for (auto it = s.begin(); it != s.end(); it++) {
    cout << *it << " ";
}

// Reverse iteration
for (auto it = s.rbegin(); it != s.rend(); it++) {
    cout << *it << " ";  // Output: 50 30 20 10
}
```

### Set Operations
```cpp
set<int> s1 = {1, 2, 3, 4};
set<int> s2 = {3, 4, 5, 6};
set<int> result;

// Union
set_union(s1.begin(), s1.end(),
          s2.begin(), s2.end(),
          inserter(result, result.begin()));
// result = {1, 2, 3, 4, 5, 6}

// Intersection
result.clear();
set_intersection(s1.begin(), s1.end(),
                 s2.begin(), s2.end(),
                 inserter(result, result.begin()));
// result = {3, 4}
```

### Custom Comparator
```cpp
// Descending order
set<int, greater<int>> desc_set = {30, 10, 50, 20};
// Elements: {50, 30, 20, 10}

// Custom comparator for strings by length
struct CompareByLength {
    bool operator()(const string& a, const string& b) const {
        return a.length() < b.length();
    }
};

set<string, CompareByLength> length_set = {"apple", "hi", "banana"};
// Elements ordered by length
```

### Multiset
```cpp
#include <set>
multiset<int> ms;

ms.insert(10);
ms.insert(20);
ms.insert(10);  // Allows duplicates
ms.insert(30);

cout << ms.count(10) << endl;  // 2

// Remove one occurrence
ms.erase(ms.find(10));
cout << ms.count(10) << endl;  // 1

// Remove all occurrences
ms.erase(10);
cout << ms.count(10) << endl;  // 0
```

### Set Use Cases
- Maintaining unique sorted elements
- Fast membership testing
- Set operations (union, intersection)
- Maintaining a sorted collection with duplicates (multiset)

---

## Map {#map}

Map is an associative container that stores key-value pairs in sorted order of keys.

### Declaration and Basic Operations
```cpp
#include <map>
using namespace std;

map<string, int> m;

// Insert key-value pairs
m["apple"] = 5;
m["banana"] = 3;
m["orange"] = 8;

// Alternative insertion methods
m.insert({"grape", 12});
m.insert(make_pair("mango", 6));

// Access elements
cout << m["apple"] << endl;   // 5
cout << m.at("banana") << endl;  // 3 (with bounds checking)

// Check if key exists
if (m.find("orange") != m.end()) {
    cout << "Orange found" << endl;
}

// Count (0 or 1 for map)
cout << m.count("grape") << endl;  // 1
```

### Iterating Through Map
```cpp
map<string, int> m = {{"apple", 5}, {"banana", 3}, {"orange", 8}};

// Range-based for loop
for (auto& pair : m) {
    cout << pair.first << ": " << pair.second << endl;
}

// Using iterators
for (auto it = m.begin(); it != m.end(); it++) {
    cout << it->first << ": " << it->second << endl;
}

// Structured binding (C++17)
for (auto& [key, value] : m) {
    cout << key << ": " << value << endl;
}
```

### Map Operations
```cpp
map<string, int> m = {{"a", 1}, {"b", 2}, {"c", 3}};

// Erase by key
m.erase("b");

// Erase by iterator
auto it = m.find("a");
if (it != m.end()) {
    m.erase(it);
}

// Update value
m["c"] = 30;

// Size and empty
cout << m.size() << endl;
cout << m.empty() << endl;

// Clear all elements
m.clear();
```

### Practical Example: Word Frequency Counter
```cpp
map<string, int> countWords(const string& text) {
    map<string, int> wordCount;
    istringstream iss(text);
    string word;

    while (iss >> word) {
        // Remove punctuation
        word.erase(remove_if(word.begin(), word.end(), ::ispunct), word.end());

        // Convert to lowercase
        transform(word.begin(), word.end(), word.begin(), ::tolower);

        if (!word.empty()) {
            wordCount[word]++;
        }
    }

    return wordCount;
}
```

### Unordered Map (Hash Map)
```cpp
#include <unordered_map>

unordered_map<string, int> um;

um["key1"] = 10;
um["key2"] = 20;

// Average O(1) access time (vs O(log n) for map)
// But no ordering guarantee
```

### Multimap
```cpp
#include <map>
multimap<string, int> mm;

mm.insert({"fruit", 5});
mm.insert({"fruit", 3});
mm.insert({"vegetable", 8});

// Find all values for a key
auto range = mm.equal_range("fruit");
for (auto it = range.first; it != range.second; it++) {
    cout << it->second << " ";  // 5 3
}
```

### Map Use Cases
- Dictionary/lookup tables
- Counting occurrences
- Caching/memoization
- Database-like operations
- Configuration settings

---

## Best Practices & Performance {#best-practices}

### Time Complexity Comparison

| Operation | Vector | Stack | Queue | Priority Queue | Set | Map |
|-----------|--------|-------|-------|----------------|-----|-----|
| Insert | O(1) amortized | O(1) | O(1) | O(log n) | O(log n) | O(log n) |
| Delete | O(1) end, O(n) middle | O(1) | O(1) | O(log n) | O(log n) | O(log n) |
| Search | O(n) | - | - | - | O(log n) | O(log n) |
| Access | O(1) | O(1) top only | O(1) front/back | O(1) top only | - | O(log n) |

### Memory Considerations

#### Vector Capacity Management
```cpp
vector<int> v;
v.reserve(1000);  // Avoid multiple reallocations

// Shrink to fit
v.shrink_to_fit();  // Reduce capacity to size
```

#### Container Choice Guidelines
```cpp
// Use vector when:
// - Need random access
// - Frequent insertions/deletions at end
// - Memory efficiency is important

// Use set when:
// - Need sorted unique elements
// - Frequent searches
// - Need set operations

// Use map when:
// - Need key-value associations
// - Sorted keys required
// - Frequent lookups by key

// Use unordered_map when:
// - Need key-value associations
// - Don't need sorted keys
// - Want faster average lookup time
```

### Common Pitfalls and Solutions

#### Vector Pitfalls
```cpp
// BAD: Using [] with out-of-bounds index
vector<int> v(5);
v[10] = 42;  // Undefined behavior

// GOOD: Use at() for bounds checking
try {
    v.at(10) = 42;
} catch (const out_of_range& e) {
    cout << "Index out of range" << endl;
}

// BAD: Iterator invalidation
vector<int> v = {1, 2, 3, 4, 5};
for (auto it = v.begin(); it != v.end(); it++) {
    if (*it == 3) {
        v.erase(it);  // Invalidates iterator
        it++;         // Undefined behavior
    }
}

// GOOD: Handle iterator invalidation
for (auto it = v.begin(); it != v.end();) {
    if (*it == 3) {
        it = v.erase(it);  // erase returns next valid iterator
    } else {
        it++;
    }
}
```

#### Map Pitfalls
```cpp
// BAD: Using [] for checking existence
map<string, int> m;
if (m["key"]) {  // Creates entry if doesn't exist!
    // ...
}

// GOOD: Use find() or count()
if (m.find("key") != m.end()) {
    // Key exists
}

// Or use count()
if (m.count("key")) {
    // Key exists
}
```

---

## Important STL Algorithms {#algorithms}

The STL provides powerful algorithms that work with containers. Here are the most important ones you'll use regularly.

### Required Headers
```cpp
#include <algorithm>  // Most algorithms
#include <numeric>    // Numeric algorithms
#include <functional> // Function objects
```

---

### Sorting Algorithms

#### sort()
```cpp
#include <algorithm>
#include <vector>
using namespace std;

vector<int> v = {64, 34, 25, 12, 22, 11, 90};

// Basic sorting (ascending)
sort(v.begin(), v.end());
// v = {11, 12, 22, 25, 34, 64, 90}

// Descending order
sort(v.begin(), v.end(), greater<int>());
// v = {90, 64, 34, 25, 22, 12, 11}

// Custom comparator
sort(v.begin(), v.end(), [](int a, int b) {
    return a > b;  // Descending order
});
```

#### Custom Sorting Examples
```cpp
// Sort strings by length
vector<string> words = {"apple", "hi", "banana", "cat"};
sort(words.begin(), words.end(), [](const string& a, const string& b) {
    return a.length() < b.length();
});
// Result: {"hi", "cat", "apple", "banana"}

// Sort pairs by second element
vector<pair<string, int>> scores = {{"Alice", 85}, {"Bob", 92}, {"Charlie", 78}};
sort(scores.begin(), scores.end(), [](const pair<string, int>& a, const pair<string, int>& b) {
    return a.second > b.second;  // Higher score first
});
// Result: {{"Bob", 92}, {"Alice", 85}, {"Charlie", 78}}

// Sort objects
struct Student {
    string name;
    int grade;
    int age;
};

vector<Student> students = {{"Alice", 85, 20}, {"Bob", 92, 19}, {"Charlie", 85, 21}};

// Sort by grade (descending), then by age (ascending) for ties
sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
    if (a.grade != b.grade) {
        return a.grade > b.grade;
    }
    return a.age < b.age;
});
```

#### Partial Sorting
```cpp
vector<int> v = {64, 34, 25, 12, 22, 11, 90, 88, 76, 50, 42};

// Get only the 5 smallest elements in sorted order
partial_sort(v.begin(), v.begin() + 5, v.end());
// First 5 elements are now the 5 smallest in sorted order

// nth_element: puts nth element in its correct position
nth_element(v.begin(), v.begin() + 5, v.end());
// v[5] is now the 6th smallest element
```

#### Checking if Sorted
```cpp
vector<int> v1 = {1, 2, 3, 4, 5};
vector<int> v2 = {5, 3, 1, 4, 2};

cout << is_sorted(v1.begin(), v1.end()) << endl;  // true
cout << is_sorted(v2.begin(), v2.end()) << endl;  // false

// Find first position where sorting breaks
auto it = is_sorted_until(v2.begin(), v2.end());
cout << "Unsorted from index: " << (it - v2.begin()) << endl;  // 1
```

---

### Binary Search Algorithms

#### binary_search()
```cpp
vector<int> v = {1, 3, 5, 7, 9, 11, 13};  // Must be sorted

cout << binary_search(v.begin(), v.end(), 7) << endl;   // true
cout << binary_search(v.begin(), v.end(), 6) << endl;   // false
```

#### lower_bound() and upper_bound()
```cpp
vector<int> v = {1, 2, 2, 2, 3, 4, 5};

// lower_bound: first position where element could be inserted
auto lb = lower_bound(v.begin(), v.end(), 2);
cout << "Lower bound index: " << (lb - v.begin()) << endl;  // 1

// upper_bound: first position after all occurrences
auto ub = upper_bound(v.begin(), v.end(), 2);
cout << "Upper bound index: " << (ub - v.begin()) << endl;  // 4

// Count occurrences using bounds
cout << "Count of 2: " << (ub - lb) << endl;  // 3
```

#### equal_range()
```cpp
vector<int> v = {1, 2, 2, 2, 3, 4, 5};

auto range = equal_range(v.begin(), v.end(), 2);
cout << "First occurrence: " << (range.first - v.begin()) << endl;   // 1
cout << "After last occurrence: " << (range.second - v.begin()) << endl;  // 4
cout << "Count: " << (range.second - range.first) << endl;  // 3
```

---

### Search Algorithms

#### find() and find_if()
```cpp
vector<int> v = {10, 20, 30, 40, 50};

// Find specific value
auto it = find(v.begin(), v.end(), 30);
if (it != v.end()) {
    cout << "Found 30 at index: " << (it - v.begin()) << endl;  // 2
}

// Find with condition
auto it2 = find_if(v.begin(), v.end(), [](int x) {
    return x > 25;
});
if (it2 != v.end()) {
    cout << "First element > 25: " << *it2 << endl;  // 30
}

// Find from end
auto it3 = find_if(v.rbegin(), v.rend(), [](int x) {
    return x < 45;
});
if (it3 != v.rend()) {
    cout << "Last element < 45: " << *it3 << endl;  // 40
}
```

#### count() and count_if()
```cpp
vector<int> v = {1, 2, 3, 2, 4, 2, 5};

// Count specific value
cout << count(v.begin(), v.end(), 2) << endl;  // 3

// Count with condition
cout << count_if(v.begin(), v.end(), [](int x) {
    return x > 3;
}) << endl;  // 2 (elements 4 and 5)
```

---

### Modifying Algorithms

#### reverse()
```cpp
vector<int> v = {1, 2, 3, 4, 5};
reverse(v.begin(), v.end());
// v = {5, 4, 3, 2, 1}

string s = "hello";
reverse(s.begin(), s.end());
// s = "olleh"
```

#### rotate()
```cpp
vector<int> v = {1, 2, 3, 4, 5};

// Rotate left by 2 positions
rotate(v.begin(), v.begin() + 2, v.end());
// v = {3, 4, 5, 1, 2}
```

#### unique()
```cpp
vector<int> v = {1, 1, 2, 2, 2, 3, 3, 4, 5, 5};

// Remove consecutive duplicates (must be sorted first)
sort(v.begin(), v.end());  // Already sorted in this case
auto new_end = unique(v.begin(), v.end());
v.erase(new_end, v.end());
// v = {1, 2, 3, 4, 5}

// Alternative: resize instead of erase
v.resize(distance(v.begin(), new_end));
```

#### next_permutation() and prev_permutation()
```cpp
vector<int> v = {1, 2, 3};

cout << "All permutations:" << endl;
do {
    for (int x : v) cout << x << " ";
    cout << endl;
} while (next_permutation(v.begin(), v.end()));

// Output:
// 1 2 3
// 1 3 2
// 2 1 3
// 2 3 1
// 3 1 2
// 3 2 1
```

---

### Heap Algorithms

#### make_heap(), push_heap(), pop_heap()
```cpp
vector<int> v = {30, 10, 50, 20, 40};

// Create max heap
make_heap(v.begin(), v.end());
// v is now a heap: {50, 40, 30, 20, 10} (may vary, but maintains heap property)

// Add element to heap
v.push_back(60);
push_heap(v.begin(), v.end());

// Remove top element from heap
pop_heap(v.begin(), v.end());  // Moves max to end
int max_val = v.back();
v.pop_back();
cout << "Max value: " << max_val << endl;  // 60

// Sort heap
sort_heap(v.begin(), v.end());
// v is now sorted: {10, 20, 30, 40, 50}
```

---

### Numeric Algorithms

#### accumulate()
```cpp
#include <numeric>

vector<int> v = {1, 2, 3, 4, 5};

// Sum of all elements
int sum = accumulate(v.begin(), v.end(), 0);
cout << "Sum: " << sum << endl;  // 15

// Product of all elements
int product = accumulate(v.begin(), v.end(), 1, multiplies<int>());
cout << "Product: " << product << endl;  // 120

// Custom operation
int sum_of_squares = accumulate(v.begin(), v.end(), 0, [](int acc, int x) {
    return acc + x * x;
});
cout << "Sum of squares: " << sum_of_squares << endl;  // 55
```

#### partial_sum()
```cpp
vector<int> v = {1, 2, 3, 4, 5};
vector<int> result(v.size());

// Prefix sums
partial_sum(v.begin(), v.end(), result.begin());
// result = {1, 3, 6, 10, 15}

// Custom operation (prefix products)
partial_sum(v.begin(), v.end(), result.begin(), multiplies<int>());
// result = {1, 2, 6, 24, 120}
```

#### iota()
```cpp
vector<int> v(10);

// Fill with consecutive values starting from 1
iota(v.begin(), v.end(), 1);
// v = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}
```

---

### Set Operations (on sorted ranges)

#### set_union(), set_intersection(), set_difference()
```cpp
vector<int> v1 = {1, 2, 3, 4, 5};
vector<int> v2 = {3, 4, 5, 6, 7};
vector<int> result;

// Union
set_union(v1.begin(), v1.end(), v2.begin(), v2.end(), back_inserter(result));
// result = {1, 2, 3, 4, 5, 6, 7}

result.clear();

// Intersection
set_intersection(v1.begin(), v1.end(), v2.begin(), v2.end(), back_inserter(result));
// result = {3, 4, 5}

result.clear();

// Difference (elements in v1 but not in v2)
set_difference(v1.begin(), v1.end(), v2.begin(), v2.end(), back_inserter(result));
// result = {1, 2}
```

---

### Minimum and Maximum

#### min_element() and max_element()
```cpp
vector<int> v = {30, 10, 50, 20, 40};

auto min_it = min_element(v.begin(), v.end());
auto max_it = max_element(v.begin(), v.end());

cout << "Min: " << *min_it << " at index " << (min_it - v.begin()) << endl;  // 10 at index 1
cout << "Max: " << *max_it << " at index " << (max_it - v.begin()) << endl;  // 50 at index 2

// Get both min and max in one pass
auto minmax_pair = minmax_element(v.begin(), v.end());
cout << "Min: " << *minmax_pair.first << ", Max: " << *minmax_pair.second << endl;
```

#### Custom comparators
```cpp
vector<string> words = {"apple", "hi", "banana", "cat"};

// Longest word
auto longest = max_element(words.begin(), words.end(), [](const string& a, const string& b) {
    return a.length() < b.length();
});
cout << "Longest word: " << *longest << endl;  // "banana"
```

---

### Copying and Moving

#### copy() and copy_if()
```cpp
vector<int> source = {1, 2, 3, 4, 5};
vector<int> dest(source.size());

// Copy all elements
copy(source.begin(), source.end(), dest.begin());

// Copy only even numbers
vector<int> evens;
copy_if(source.begin(), source.end(), back_inserter(evens), [](int x) {
    return x % 2 == 0;
});
// evens = {2, 4}
```

#### fill() and generate()
```cpp
vector<int> v(5);

// Fill with specific value
fill(v.begin(), v.end(), 42);
// v = {42, 42, 42, 42, 42}

// Generate values using function
int counter = 0;
generate(v.begin(), v.end(), [&counter]() {
    return ++counter;
});
// v = {1, 2, 3, 4, 5}
```

---

### Transform Operations

#### transform()
```cpp
vector<int> v = {1, 2, 3, 4, 5};
vector<int> result(v.size());

// Square each element
transform(v.begin(), v.end(), result.begin(), [](int x) {
    return x * x;
});
// result = {1, 4, 9, 16, 25}

// Transform two ranges
vector<int> v2 = {1, 1, 1, 1, 1};
transform(v.begin(), v.end(), v2.begin(), result.begin(), [](int a, int b) {
    return a + b;
});
// result = {2, 3, 4, 5, 6}
```

---

### Practical Algorithm Examples

#### Example 1: Finding Top K Elements
```cpp
vector<int> findTopK(vector<int>& nums, int k) {
    // Method 1: Using partial_sort
    partial_sort(nums.begin(), nums.begin() + k, nums.end(), greater<int>());
    return vector<int>(nums.begin(), nums.begin() + k);

    // Method 2: Using nth_element + sort
    // nth_element(nums.begin(), nums.begin() + k - 1, nums.end(), greater<int>());
    // sort(nums.begin(), nums.begin() + k, greater<int>());
    // return vector<int>(nums.begin(), nums.begin() + k);
}
```

#### Example 2: Removing Elements
```cpp
// Remove all occurrences of a value
vector<int> v = {1, 2, 3, 2, 4, 2, 5};
v.erase(remove(v.begin(), v.end(), 2), v.end());
// v = {1, 3, 4, 5}

// Remove elements satisfying condition
vector<int> v2 = {1, 2, 3, 4, 5, 6, 7, 8, 9};
v2.erase(remove_if(v2.begin(), v2.end(), [](int x) {
    return x % 2 == 0;  // Remove even numbers
}), v2.end());
// v2 = {1, 3, 5, 7, 9}
```

#### Example 3: String Algorithms
```cpp
string s = "Hello World";

// Convert to lowercase
transform(s.begin(), s.end(), s.begin(), ::tolower);
// s = "hello world"

// Convert to uppercase
transform(s.begin(), s.end(), s.begin(), ::toupper);
// s = "HELLO WORLD"

// Check if all characters are digits
string digits = "12345";
bool all_digits = all_of(digits.begin(), digits.end(), ::isdigit);
cout << all_digits << endl;  // true

// Check if any character is uppercase
bool has_upper = any_of(s.begin(), s.end(), ::isupper);
cout << has_upper << endl;  // true

// Check if no character is a digit
bool no_digits = none_of(s.begin(), s.end(), ::isdigit);
cout << no_digits << endl;  // true
```

---

### Algorithm Performance Tips

#### Choose the Right Algorithm
```cpp
// For unsorted data:
// - Use find() for single element: O(n)
// - Use count() for counting: O(n)

// For sorted data:
// - Use binary_search() for existence: O(log n)
// - Use lower_bound/upper_bound for position: O(log n)
// - Use equal_range for counting: O(log n)

vector<int> sorted_v = {1, 2, 2, 2, 3, 4, 5};

// Efficient counting on sorted data
auto range = equal_range(sorted_v.begin(), sorted_v.end(), 2);
int count_efficient = range.second - range.first;

// vs less efficient on sorted data
int count_linear = count(sorted_v.begin(), sorted_v.end(), 2);
```

#### Lambda vs Function Objects
```cpp
// Lambda (C++11+) - more readable
sort(v.begin(), v.end(), [](int a, int b) { return a > b; });

// Function object - potentially more efficient for complex operations
struct GreaterComparator {
    bool operator()(int a, int b) const { return a > b; }
};
sort(v.begin(), v.end(), GreaterComparator());
```

## Common Patterns & Use Cases {#patterns}

### Pattern 1: Sliding Window with Deque
```cpp
vector<int> maxSlidingWindow(vector<int>& nums, int k) {
    deque<int> dq;  // stores indices
    vector<int> result;

    for (int i = 0; i < nums.size(); i++) {
        // Remove elements outside window
        while (!dq.empty() && dq.front() <= i - k) {
            dq.pop_front();
        }

        // Remove smaller elements
        while (!dq.empty() && nums[dq.back()] <= nums[i]) {
            dq.pop_back();
        }

        dq.push_back(i);

        if (i >= k - 1) {
            result.push_back(nums[dq.front()]);
        }
    }

    return result;
}
```

### Pattern 2: Two Pointers with Set
```cpp
int longestSubstring(string s) {
    unordered_set<char> seen;
    int left = 0, maxLen = 0;

    for (int right = 0; right < s.length(); right++) {
        while (seen.count(s[right])) {
            seen.erase(s[left]);
            left++;
        }
        seen.insert(s[right]);
        maxLen = max(maxLen, right - left + 1);
    }

    return maxLen;
}
```

### Pattern 3: Frequency Counting with Map
```cpp
vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int, int> freq;

    // Count frequencies
    for (int num : nums) {
        freq[num]++;
    }

    // Use priority queue to get top k
    priority_queue<pair<int, int>> pq;
    for (auto& p : freq) {
        pq.push({p.second, p.first});  // {frequency, number}
    }

    vector<int> result;
    for (int i = 0; i < k; i++) {
        result.push_back(pq.top().second);
        pq.pop();
    }

    return result;
}
```

### Pattern 4: Stack for Parsing
```cpp
int calculate(string s) {
    stack<int> st;
    int num = 0;
    char op = '+';

    for (int i = 0; i < s.length(); i++) {
        char c = s[i];

        if (isdigit(c)) {
            num = num * 10 + (c - '0');
        }

        if (c == '+' || c == '-' || c == '*' || c == '/' || i == s.length() - 1) {
            if (op == '+') {
                st.push(num);
            } else if (op == '-') {
                st.push(-num);
            } else if (op == '*') {
                int prev = st.top();
                st.pop();
                st.push(prev * num);
            } else if (op == '/') {
                int prev = st.top();
                st.pop();
                st.push(prev / num);
            }

            num = 0;
            op = c;
        }
    }

    int result = 0;
    while (!st.empty()) {
        result += st.top();
        st.pop();
    }

    return result;
}
```

### When to Use Each Container

**Vector:**
- Need random access to elements
- Primarily adding/removing from the end
- Memory efficiency is crucial
- Building dynamic arrays

**Stack:**
- LIFO operations needed
- Recursive algorithms (iterative implementation)
- Parsing expressions
- Undo functionality

**Queue:**
- FIFO operations needed
- BFS algorithms
- Task scheduling
- Buffer implementation

**Priority Queue:**
- Need access to min/max element
- Dijkstra's algorithm
- A* search
- Task scheduling with priorities
- K largest/smallest problems

**Set:**
- Need unique elements
- Require sorted order
- Set operations (union, intersection)
- Fast membership testing

**Map:**
- Key-value associations needed
- Require sorted keys
- Dictionary/lookup functionality
- Counting frequencies (with ordering)

This completes the comprehensive course on essential STL containers. Each container has its specific use cases and performance characteristics. Understanding when and how to use each one effectively is crucial for writing efficient C++ code.

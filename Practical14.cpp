#include <iostream>
#include <vector>
#include <list>
#include <stack>
#include <queue>
#include <set>
#include <map>
#include <algorithm>
using namespace std;
int main() {
    //Vector
    vector<int> vec = {10, 20, 30, 40};
    vec.push_back(50);
    cout << "Vector elements: ";
    for (auto v : vec) {
        cout << v << " ";
    }
    cout << endl;
    sort(vec.begin(), vec.end(), greater<int>());
    cout << "Vector sorted in descending: ";
    for (auto v : vec) {
        cout << v << " ";
    }
    cout << endl << endl;

    //List
    list<int> l = {100, 200, 300};
    l.push_back(400);
    l.push_front(50);
    cout << "List elements: ";
    for (auto l1 : l) {
        cout << l1 << " ";
    }
    cout << endl << endl;

    //Stack
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    cout << "Stack pop sequence: ";
    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
    cout << endl << endl;

    //Queue
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    cout << "Queue pop sequence: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl << endl;

    //Set
    set<int> s = {5, 1, 3, 5, 2};
    cout << "Set elements : ";
    for (auto e : s) {
        cout << e << " ";
    }
    cout << endl << endl;

    //Map
    map<string, int> m;
    m["Mohit"] = 22;
    m["Nilesh"] = 21;
    m["Sumit"] = 20;
    cout << "Map elements: "<<endl;
    for (auto &p : m) {
        cout << p.first << ": " << p.second << endl;
    }
    return 0;
}
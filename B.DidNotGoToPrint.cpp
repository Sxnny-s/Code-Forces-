#include <deque>
#include <iostream>
#include <unordered_set>
using namespace std;
#include <vector>

// We have ordered numbers 1-n representing documents
// There are 3 options
// 1. Document i is sent to memory
// 2. if memory is not empty it removes the top documents
// 3. print document i
//
// Thoughts this sounds like a stack problem
// First i can  get n by the length of the instruction
// create a queue (memory)
// init document int -> the documents are in order so we can increment the
// number up Loop though the instructions adding all the printed docs to the
// printed sen then loop through the numbers 1-n and see which ones init
// document int -> the documents are in order so we can increment the number 1-n
// flagging ones that are not in printed (this is that we return)
//

int main() {

  int t;
  cin >> t;

  while (t--) {
    int n;
    int document{1};
    string tasks;
    deque<int> memory;
    unordered_set<int> printed;
    cin >> n >> tasks;
    vector<int> res;

    for (const auto &task : tasks) {
      if (task == '1') {
        memory.push_front(document++);
      } else if (task == '2' && !memory.empty()) {
        document++;
        printed.insert(memory.front());
        memory.pop_front();
      } else {
        printed.insert(document++);
      }
    }

    for (int i{1}; i <= n; i++) {
      if (!printed.count(i)) {
        res.push_back(i);
      }
    }

    cout << res.size() << '\n';

    for (const auto &c : res)
      cout << c << " ";
  }

  return 0;
}

/******************************************************************************
Given a Queue Q containing N elements. The task is to reverse the Queue. Your task is to complete the function rev(), that reverses the N elements of the queue.

Input 1: 4 3 1 10 2 6
Output 1: 6 2 10 1 3 4
Explanation 1: After reversing the given elements of the queue , the resultant queue will be 6 2 10 1 3 4.

Input 2: 4 3 2 1
Output 2: 1 2 3 4
Constraints:
1 <= queue.size <= 105
1 <= elements of Queue <= 106


*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;

class Reverse {
public:
     queue<int> reverse(queue<int> input) {
		stack<int> temp;

          while (!input.empty()) {
               temp.push(input.front());
               input.pop();
          }

          while (!temp.empty()) {
               input.push(temp.top());
               temp.pop();
          }
          return input;
     }
};
int main()
{
    std::cout<<"Hello World";

    return 0;
}
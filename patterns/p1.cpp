#include <iostream>
using namespace std;

/*
Problem:
Print a square pattern of size n where each row contains numbers from 1 to n.

Example:
Input: n = 4

Output:
1 2 3 4
1 2 3 4
1 2 3 4
1 2 3 4

Approach:
- Use two nested loops:
  - Outer loop for rows
  - Inner loop for printing numbers from 1 to n

Time Complexity: O(n^2)
Space Complexity: O(1)
*/

int main()
{
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}

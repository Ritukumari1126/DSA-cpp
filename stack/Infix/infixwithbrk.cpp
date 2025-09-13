#include <iostream>
#include <stack>
#include <string>
using namespace std;

int prio(char ch)
{
    if (ch == '+' || ch == '-')
        return 1;
    else
        return 2;
}

int solve(int val1, int val2, char ch)
{
    if (ch == '+')
        return val1 + val2;
    else if (ch == '-')
        return val1 - val2;
    else if (ch == '*')
        return val1 * val2;
    else if (ch == '/')
        return val1 / val2;
    return 0; // Rupam
}

int main()
{
    string s = "(2*5+(6-9/8+4/75)-5*2)";
    stack<int> val;
    stack<char> op;
    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] >= 48 && s[i] <= 57)
        {
        // Rupam
            int num = 0;
            while (i < s.length() && s[i] >= '0' && s[i] <= '9')
            {
                num = num * 10 + (s[i] - '0');
                i++;
            }
            i--; // to offset the extra increment in while loop
            val.push(num); // change val.push(s[i] - 48);
        }
        else
        {
            if (op.size() == 0)
            {
                op.push(s[i]);
            }

            else if (s[i] == '(')
            {
                op.push(s[i]);
            }

            else if (s[i] == ')')
            {
                while (!op.empty() && op.top() != '(')
                {
                    char ch = op.top();
                    op.pop();
                    ///// Rupam: Added check to only solve for valid operators
                    if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
                    {
                        int val2 = val.top();
                        val.pop();
                        int val1 = val.top();
                        val.pop();
                        int ans = solve(val1, val2, ch);
                        val.push(ans);
                    } /// Rupam: End of added check
                }
                if (!op.empty()) op.pop(); // Rupam
            }
            else if (prio(s[i]) > prio(op.top()))
            {
                op.push(s[i]);
            }

            else
            {
                while (op.size() > 0 && prio(s[i]) <= prio(op.top()))
                {
                    char ch = op.top();
                    op.pop();
                    ///// Rupam: Added check to only solve for valid operators
                    if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
                    {
                        int val2 = val.top();
                        val.pop();
                        int val1 = val.top();
                        val.pop();
                        int ans = solve(val1, val2, ch);
                        val.push(ans);
                    } /// Rupam: End of added check
                }
                op.push(s[i]);
            }
        }
    }

    while (op.size() > 0)
    {
        char ch = op.top();
        op.pop();
        ///// Rupam: Added check to only solve for valid operators
        if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
        {
            int val2 = val.top();
            val.pop();
            int val1 = val.top();
            val.pop();
            int ans = solve(val1, val2, ch);
            val.push(ans);
        } /// Rupam: End of added check
    }

    cout << val.top() << endl;
    cout << 2 * 5 + (6 - 9 / 8 + 4 / 75) - 5 * 2;
}
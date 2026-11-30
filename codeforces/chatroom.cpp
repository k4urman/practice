/*
A. Chat room
time limit per test
1 second
memory limit per test
256 megabytes

Vasya has recently learned to type and log on to the Internet. He immediately entered a chat room and decided to say hello to everybody. Vasya typed the word s. It is considered that Vasya managed to say hello if several letters can be deleted from the typed word so that it resulted in the word "hello". For example, if Vasya types the word "ahhellllloou", it will be considered that he said hello, and if he types "hlelo", it will be considered that Vasya got misunderstood and he didn't manage to say hello. Determine whether Vasya managed to say hello by the given word s.
Input

The first and only line contains the word s, which Vasya typed. This word consisits of small Latin letters, its length is no less that 1 and no more than 100 letters.
Output

If Vasya managed to say hello, print "YES", otherwise print "NO".
Examples
Input
Copy

ahhellllloou

Output
Copy

YES

Input
Copy

hlelo

Output
Copy

NO
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;
    string t = "hello";
    int i = 0;

    for (char c: s) {
        if (c == t[i]) {
            i++;
            if (i == static_cast<int>(t.size())) {
                break;
            }
        } 
    }


    if (i == static_cast<int>(t.size())) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}

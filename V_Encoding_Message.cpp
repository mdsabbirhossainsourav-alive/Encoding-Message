#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int t;
    cin >> t;
    while (t--) 
    {
        int n;
        string s;
        cin >> n >> s;
        for (int i=0; i<n; i++) 
        {
            if (i+1 < n && i%2 == 0)
            {
                swap(s[i],s[i+1]);
            }
            s[i] ='a'+('z'-s[i]);
        }
        cout << s << endl;
    }
    return 0;
}
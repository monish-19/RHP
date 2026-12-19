#include <iostream>
#include <vector>
#include <map>
#include <queue>
#define ll long long int
#define INF 4e18
using namespace std;

bool isVowel(char c)
{
    c=tolower(c);
    if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u') return true;
    return false;
}

void solve()
{
    string s;cin>>s;
    map<int,int> m;
    m[0]=-1;
    int maxLen=0;
    int vc=0;
    for (int i=0;i<s.size();i++)
    {
        if (isalpha(s[i]))
        {
            if (isVowel(s[i])) vc++;
            else vc--;
        }
        if (m.find(vc)!=m.end())
        {
            int len=i-m[vc];
            maxLen=max(maxLen,len);
        }
        else m[vc]=i;
    }
    cout << maxLen << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    while (t--) solve();
    return 0;
}
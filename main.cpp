#include <iostream>
#include <vector>
#include <map>
#include <queue>
#define ll long long int
#define INF 4e18
using namespace std;

void solve()
{
    string s;cin>>s;
    vector<int> cnt(128);
    int ans=0;
    for (char c:s)
    {
        ans+=cnt[c];
        cnt[c]++;
    }
    cout << ans << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    while (t--) solve();
    return 0;
}
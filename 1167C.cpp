#include <bits/stdc++.h>

using namespace std;

class DSU
{
public:
    vector<int> parent, size;

    DSU(int n)
    {
        parent.resize(n);
        size.resize(n, 1);
        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
        }
    }

    int find(int x)
    {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x]);
    }

    bool unite(int a, int b)
    {
        a = find(a);
        b = find(b);
        if (a == b)
            return false;

        if (a < b)
        {
            parent[b] = a;
            size[a] += size[b];
        }
        else
        {
            parent[a] = b;
            size[b] += size[a];
        }
        return true;
    }

    int componentSize(int x)
    {
        return size[find(x)];
    }

    int getLeader(int x)
    {
        return find(x);
    }
};

void solve()
{
    int n, m;
    cin >> n >> m;
    DSU dsu(n);
    while (m--)
    {
        int sz;
        cin >> sz;
        if (sz > 0)
        {
            int mem;
            cin >> mem;
            mem--;
            sz--;
            while (sz--)
            {
                int mem2;
                cin >> mem2;
                mem2--;
                dsu.unite(mem, mem2);
            }
        }
    }

   

    vector<int>ans(n);

    for(int i=0;i<n;i++){
        ans[i] = dsu.componentSize(dsu.find(i));
    }

    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
}

int main()
{

    solve();

    return 0;
}

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define read(v) for(auto &x:v)cin>>x;
#define print(v) for(auto c:v)cout<<c<<" "; cout<<endl;
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define endl "\n"

int par[1005];

int find(int node) {
    while (par[node]!=-1)
    {
        cout<<node<<endl;
        node = par[node];
    }
    return node;
    

}

int main()
{
    // coded_by_@mikail_munshi
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
     
    memset(par , -1 , sizeof(par));

    par[0] =1;
   //  par[1] = -1; memset already -1 kore dise
    par[2] =1;
    par[3] =1;
    par[4] =5;
    par[5] =3;

    cout<<find(4);
     
    return 0;
}

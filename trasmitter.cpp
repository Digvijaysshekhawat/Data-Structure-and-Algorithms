#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{

    int k = 2;
    vector<int> ans= {7 ,2, 4, 6, 5, 9, 12, 11};
    vector<int> vc;
    sort(ans.begin(), ans.end());
    for(int nums: ans){
        cout<<nums<<" ";
    }
    cout<<endl;
    int n = ans.size();
    int init = ans[0];
    int final = ans[n-1];
    for(int i = init; i<=final; i++ ){
        vc[i] = i;
    }
    
    return 0;
}

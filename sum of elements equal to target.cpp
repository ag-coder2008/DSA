#include <iostream>
#include<vector>
using namespace std;

vector<int>pairsum(vector<int>v,int target){
    vector<int>ans;
    int n=v.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(v[i]+v[j]==target){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
    }
    return ans;
}

int main()
{
   vector<int>v={4,1,7,3,9,6};
   int target=11;
   vector<int>ans=pairsum(v,target);
   cout<<ans[0]<<" "<<ans[1];
       
    

    return 0;
}

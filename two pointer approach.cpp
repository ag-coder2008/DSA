#include <iostream>
#include<vector>
using namespace std;

vector<int>pairsum(vector<int>v,int target){
    vector<int>ans;
    int n=v.size();
    int i=0;int j=n-1;
    while(i<j){
    if(v[i]+v[j]==target){
        ans.push_back(i);
        ans.push_back(j);
        return ans;
    }
    else if((v[i]+v[j])>target){
        j--;
    }
    else{
        i++;
    }
    }
    return ans;
}

int main()
{
   vector<int>v={1,3,4,6,7,9};
   int target=11;
   vector<int>ans=pairsum(v,target);
   cout<<ans[0]<<" "<<ans[1];
       
    

    return 0;
}

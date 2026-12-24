#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int arr[5]={-1,2,9,-4,-2};
    int max_subarray_sum=INT_MIN;
    int sum=0;
    for(int i=0;i<5;i++){
        
            sum+=arr[i];
            max_subarray_sum=max(sum,max_subarray_sum);
            if(sum<0){
                sum=0;
            }
        
    }
    cout<<max_subarray_sum;

    return 0;
}

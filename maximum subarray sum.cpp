#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int arr[5]={5,2,-9,7,-6};
    int max_subarray_sum=INT_MIN;
    for(int i=0;i<5;i++){
        int sum=0;
        for(int j=i;j<5;j++){
            sum+=arr[j];
            max_subarray_sum=max(sum,max_subarray_sum);
        }
    }
    cout<<max_subarray_sum;

    return 0;
}

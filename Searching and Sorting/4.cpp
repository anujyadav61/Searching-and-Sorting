//peak element in a mountain array

#include<bits/stdc++.h>
using namespace std;
int peakelement(vector<int>arr)
{
    int start=0;
        int end=arr.size()-1;
        int mid=start+(end-start)/2;
        while(start<end)
        {
            if(arr[mid]<arr[mid+1])
            {
                start=mid+1;
            }
            else
            {
                end=mid;
            }
            mid=start+(end-start)/2;
        }
        return start;
}

int main()
{
    vector<int>arr{0,10,5,2};
    int element=peakelement(arr);
    cout<<"index of the peak element is " <<element <<endl;
    return 0;
}
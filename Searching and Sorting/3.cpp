//first occurance and last occurance
//there is inbuild library function i.e lower bound and upper bound

#include<bits/stdc++.h>
using namespace std;

int firstoccurance(vector<int>arr, int target)
{
    int start=0;
    int end=arr.size()-1;
    int mid=start+(end-start)/2;

    int index=-1;
     while(start<=end)
     {
        if(arr[mid]==target)
        //index mein value ko store karna hai aur left search karna hai
        {
            index=mid;
            end=mid-1;
        }
        else if(arr[mid]<target)
        //right search
        {
            start=mid+1;

        }
        else if(arr[mid]>target)
        //left search
        {
            end=mid-1;
        }
        mid=start+(end-start)/2;
     }
     return index;
}

int lastoccurance(vector<int>arr, int target)
{
    int start=0;
    int end=arr.size()-1;
    int mid=start+(end-start)/2;

    int index1=-1;
    while(start<=end)
    {
        if(arr[mid]==target)
        {
            index1=mid;
            start=mid+1;
        }
        else if(arr[mid]<target)
        {
            start=mid+1;
        }
        else if(arr[mid]>target)
        {
            end=mid-1;
        }
        mid=start+(end-start)/2;

    }
    return index1;
}

int main()
{
    vector<int> arr{1,3,4,4,4,4,4,6,7};
    int target=4;

    int ans=firstoccurance(arr, target);
    int ans1=lastoccurance(arr,target);
    cout<<"first occurance is at index  " <<ans <<endl;
    cout<<"last occurance is at index  " <<ans1 <<endl;
    return 0;
}


//total number of occurances for sorted array=last occurance-first occurance+1;
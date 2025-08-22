//binary search in 2d array

#include<bits/stdc++.h>
using namespace std;

bool search(int arr[][3], int rows, int cols, int target)
{
    int start=0;
    int end=rows*cols-1;
    int mid=start+(end-start)/2;

    while(start<=end)
    {
    int rowindex=mid/cols;
    int colindex=mid%cols;
    int element=target;

    if(arr[rowindex][colindex]==element)
    {
        cout<<"find at loaction [" <<rowindex <<"] [" <<colindex <<"]" <<endl;
        return true; 
    }
    else if(arr[rowindex][colindex]<element)
    {
        mid=start+1;
    }
    else
    {
        end=mid-1;
    }
    mid=start+(end-1)/2;
}
    return false;

}


int main()
{
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int rows=3;
    int cols=3;
    int target=5;

    bool ans=search(arr,rows,cols,target);
    if(ans)
    {
        cout<<"Found"<<endl;
    }
    else
    {
        cout<<"Not Found" <<endl;
    }
    return 0;
}
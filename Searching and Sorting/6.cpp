//squareroot by binary search

#include<bits/stdc++.h>
using namespace std;

int findsqrt(int n)
{
    int start=0;
    int end=n-1;
    int mid=start+(end-start)/2;
    int finalans=-1;

    while(start<=end)
    {
        if(mid*mid==n)
        {
            return finalans;
        
        }
        else if(mid*mid<n)
        {
            finalans=mid;
            start=mid+1;
        }
        else if(mid*mid>n)
        {
            end=mid-1;
        }
        mid=start+(end-start)/2;
    }
    return finalans;
}


int main()
{
    int n;
    cout<<"Enter the number" <<endl;
    cin>>n;

    int finalans=findsqrt(n);

    int precision;
    cout<<"Enter the digits needed in after decimal point" <<endl;
    cin>>precision;

    double ans=finalans;
    double step=0.1;
    for(int i=0; i<precision; i++)
    {
        for(double j=ans; j*j<=n; j=j+step)
        {
            ans=j;
        }
        step=step/10;
    }
    cout<<"Square root of the "<<n <<" is " << ans <<endl;
    return 0;
    
}

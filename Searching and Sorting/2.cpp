//binary search using library function

#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main() {
    vector<int> v = {1, 3, 6, 8, 9};
    int k = 8;

    if (binary_search(v.begin(), v.end(), k))
        cout << k << " is Present";
    else
        cout << k << " is NOT Present";

    return 0;
}



#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main() {
    int arr[]={1,2,3,4,5,6,7};
    int size=7;
    if(binary_search(arr,arr+size,7)){
    cout<<"present" <<endl;
    }
    else
{
    cout<<"not present" <<endl;
}


    return 0;
}
#include<iostream>
using namespace std;

int binarySearch(int a[], int n, int data, int &count){
    int l = 0, r = n-1 ;
    int mid;
    while (l<r)
    {
        mid = (l + r)/2;
        count++;
        if(data==a[mid]){
            return mid;
        }
        else if (data<a[mid]){
            r = mid-1;
        } else{
            l = mid+1;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {3,4,5,6,72,223,666,888,999};
    int count = 0;
    cout<<"binar search element index is : "<<binarySearch(arr, 9, 888,count)<<endl;
    cout<<"comparisons are : "<<count<<endl;

    cout<<"Hello World"<<endl;
    cout<<"This is a test file for git"<<endl;
    return 0;
}


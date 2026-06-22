#include <iostream>
using namespace std;
int main()
{
    int arr[] = {3,22,45,21,5,1};
    int current = arr[0];
    int second = 0;
    for (int i=0; i<6; i++)
    {
        if(current>arr[i])
        {
            second = current ;
            current = arr[i];
        }
    }
    cout<<"current : "<<current<<endl<<"second largest : "<<second<<endl;
}
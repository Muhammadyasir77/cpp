#include<iostream>
using namespace std;

// int main()
// {
//     int arr[10] = {3,4,5,6,7};          //insertion in arrays
//     int num = 23;
//     int pos = 2;
//     int size = 6;
//    // size = sizeof(arr)/sizeof(int);

//     for(int i = size-1; i>pos; i--)
//     {
//         arr[i+1] = arr[i];
//     }
//     arr[pos-1] = num;

//     for(int j = 0; j<size; j++)
//     {
//         cout<<"value at "<<j<<" is: "<<arr[j]<<endl;
//     }

//     return 0;
// }

// int main()
// {
//     int arr[10] = {3,4,5,6,7};     // deletion from the array.
//     int pos = 3;
//     int size = 5;
//     for(int i=pos-1; i<size; i++)
//     {
//         arr[i] = arr[i+1];
//     }
//     size--;
//     for(int j=0; j<size; j++)
//     {
//         cout<<arr[j]<<" ";
//     }
// }

// int main()
// {
//     int arr[5] = {2,4,5,7,8};          // printing sub Array
    
//     for(int i=0; i<5; i++)
//     {
//         for(int end = i; end<5; end++)
//         {
//             for(int j=i; j<=end; j++)
//             {
//                 cout<<arr[j];
//             }
//             cout<<" ";
//         }
//         cout<<endl;
//     }
// }

// int main()
// {
//     int arr[7] = {3,-4, 5,4,-1,7,-8};           // brute force approach maximum sub array

//     int maxsum = INT_MIN;
//     for(int st = 0; st<7; st++)
//     {
//         int currentsum = 0;
//         for(int end = st; end<7 ; end++)
//         {
//             currentsum += arr[end];
//             maxsum = max(maxsum,currentsum);
//         }
//     }
//     cout<<"maximum sub array is : "<<maxsum<<endl;
//     return 0;
// }

// int main()
// {
//     int arr[7] = {3,-4, 5,4,-1,7,-8};      // maximum sub array using kadane algorithms

//     int maxsum = INT_MIN;
//     int currentsum = 0;
//     for(int st = 0; st<7; st++)
//     {
//         currentsum += arr[st];
//         maxsum = max(maxsum, currentsum);
//         if(currentsum<0)
//         {
//             currentsum = 0;
//         }
//     }
//     cout<<"maximum posssible sub array is : "<<maxsum<<endl;

// }

// int main()
// {
//     int arr[7] = {2,7,9,11};         // return pair sum using brute force approach
//     int target = 13;
//     for(int i=0; i<4; i++)
//     {
//         for(int j=i+1; j<4; j++)
//         {
//             if(arr[i]+arr[j] == target)
//             {
//                 cout<<"return pair is : "<<arr[i]<<" , "<<arr[j]<<endl;
//             }
//         }
//     }
//     return 0;
// }

int main()
{
    int arr[5] = {2,7,9,11};

    int i=0; 
    int j = 5-1;
    int target = 9;
    while(i<j)
    {
        int pairsum = arr[i] + arr[j];

        if (pairsum>target)
        {
            j--;
        }
        else if (pairsum<target)
        {
            i++;
        }
        else
        {
            cout<<"pair sum : "<<arr[i]<<", "<<arr[j]<<endl;
            return 1;
        }
    }
}
#include<iostream>
using namespace std;

void InsertionSort(int arr[],int n)
{
    for (int i = 1 ; i<n ; i++)
    {
        int temp = arr[i];
        int j = i-1;

        while (j>=0 && temp<arr[j])
        {
            arr[j+1] = arr[j];
            j--;
        } 
        arr[j+1] = temp;
    }
    cout<<"array elements after insertion sort are: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}

void bubbleSort(int arr[], int size)
{    
    for (int i=0; i<size-1; i++)
    {   int flag = 0;
        for (int j=0; j<size-1-i; j++)
        {   cout<<j<<endl;
            if(arr[j+1] < arr[j])
            {
                swap(arr[j+1],arr[j]);
                flag = 1;
            }
        }
        if(flag==0){
            break;
        }
    }
    cout<<"array elements after bubble Sort are: ";
    for(int sort = 0; sort<size; sort++){
        cout<<arr[sort]<<" ";
    }
}

void SelectionSort(int array[], int size)
{   
    for (int i=0; i<size; i++){
      int temp = i;
      for(int j=i+1; j<size; j++){
        if(array[j]<array[temp])
        {
           temp = j;
        }
      }
      if(temp != i){
        swap(array[temp],array[i]);
      }
    }
    cout<<"array element after selection Sort are: ";
    for(int j = 0; j<size; j++){
        cout<<array[j]<<" ";
    }
}

int partition(int array[], int lb , int ub)
{
    int pivot = array[lb];
    int start = lb, end = ub;
    while(start<end)
    {
        while(array[start]<= pivot)
        {
            start++;
        }
        while(array[end]>pivot)
        {
            end--;
        }
        if(start<end)
         {
           swap(array[start],array[end]);
         }
    }
    swap(array[lb],array[end]);
    return end;
}
void QuickSort(int arr[],int lb , int ub)
{
    if (lb < ub)
    {
        int location = partition(arr, lb , ub);

        QuickSort(arr , lb , location-1);
        QuickSort(arr, location+1 , ub);
    }
}

void merge(int array[], int lb, int mid , int ub);

void mergeSort(int array[], int lb, int ub)
{   int mid;
    if(lb<ub)
    {
        mid = (lb+ub)/2;
        mergeSort(array,lb, mid);
        mergeSort(array, mid+1, ub);
        merge(array, lb , mid , ub);
    }
}
void merge(int array[], int lb , int mid , int ub)
{
    int i = lb; 
    int k = lb; 
    int tempArray[ub+1];
    int j = mid+1;

    while(i<=mid && j<=ub)
    {
        if(array[i]<=array[j]){
            tempArray[k] = array[i];
            i++;
        } 
        else{
            tempArray[k] = array[j];
            j++;
        }
        k++;
    }
    if(i>mid){
        while(j<=ub)
        {
            tempArray[k] = array[j];
            j++; 
            k++;
        }
    }
    else{
        while(i<=mid){
            tempArray[k] = array[i];
            i++;
            k++;
        }
    }

    for(k= lb; k<= ub ; k++)
    {
       array[k] = tempArray[k];
    }
}
int main()
{
    int arr[] = {3,4,5,6,72,223,666,888,999};
    int ar[] = {5,3,6,9,8,1,4};
    int array[] = {4,5,1,3,99,23,45,66};
    int A[] = {5,33,2,54,4,6,22};
    int quick[] = {9,8,7,6,5,4,1};

    InsertionSort(ar,7);
    cout<<endl;
    bubbleSort(A,7);
    cout<<endl;
    SelectionSort(array,8);
    cout<<endl;
    int size = sizeof(quick)/sizeof(int);
    cout<<size<<endl;

    cout<<"array elements after quick Sort are: ";
    QuickSort(quick, 0 , 6);

    for(int i = 0 ; i<size; i++)
    {
        cout<<quick[i]<<" ";
    }
    int a[] = {44,23,12,5,3,67,11,19,34};
    cout<<"\narray elements after mergeSort are : ";
    mergeSort(a, 0 , 8);
    for(int i=0; i<9; i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}


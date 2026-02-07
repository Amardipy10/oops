#include<iostream>
using namespace std;
template<typename T>
void insertionsort(T arr[],int n){
    for (int i = 1; i < n; i++)
    {
        T key= arr[i];
        int j=i-1;
        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
    
}
template<typename T>
void printarray(T arr[],int n){
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;

}
int main(){
    int arr[]={44,32,56,43,56};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"before sorting"<<endl;
    printarray(arr,n);
    insertionsort(arr,n);
    cout<<"after sorting"<<endl;
    printarray(arr,n);

    double floatarr[]={56.7,34.7,32.8,44.4,90.6};
    int n1=sizeof(floatarr)/sizeof(floatarr[0]);
    cout<<"before sorting"<<endl;
    printarray(floatarr,n1);
    insertionsort(floatarr,n1);
    cout<<"after sorting"<<endl;
    printarray(floatarr,n1);

    return 0;

}

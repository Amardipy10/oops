#include<iostream>
using namespace std;
template <typename T>
void selectionsort(T arr[],int n){
    for (int i = 0; i < n; i++)
    {
        int minterm=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[minterm]){
                minterm=j;
                }
        }
                T temp=arr[minterm];
                arr[minterm]=arr[i];
                arr[i]=temp;
            
        
    }
    
}
template<typename T>
void printarray(T arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" "; 
    }
    cout<<endl;
}
int main(){
    int arr[]={45,54,89,23,44,32};
    int n=sizeof(arr)/sizeof(arr[0]);
    printarray(arr,n);
    selectionsort(arr,n);
    printarray(arr,n);
}
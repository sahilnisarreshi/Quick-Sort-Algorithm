#include<iostream>
using namespace std ;
int partition(int arr[],int sidx,int eidx){
    int pivotElement = arr[(sidx+eidx)/2]; // pivot element 
    int count = 0;
    for(int i=sidx;i<=eidx;i++){
        if(i==(sidx+eidx)/2) continue;
        if(arr[i]<=pivotElement) count++;
    }
    int pivotidx = count+sidx ;// in first call sidx = 0, 
    // now shifting this pivot element to its proper position 
    swap(arr[(sidx+eidx)/2],arr[pivotidx]);

    //now moving  the elements on the left side that are less then this 
    //element and on right side will be greater then pivot...
    int i=sidx;
    int j=eidx;
    while(i<pivotidx && j>pivotidx){
        if(arr[i]<=pivotElement) i++;
        if(arr[j]>pivotElement) j--;
        else if(arr[i]>pivotElement && arr[j]<=pivotElement){
            swap(arr[i],arr[j]);
                i++;
                j--;
            }
        }
}
void quickSort(int arr[], int sidx,int eidx){
    if(sidx>=eidx) return;
    int pivotidx = partition(arr,sidx,eidx);

    quickSort(arr,sidx,pivotidx-1);

    quickSort(arr,pivotidx+1,eidx);
}
int main(){
    int arr[]= {5,1,8,2,7,6,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    quickSort(arr,0,n-1);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
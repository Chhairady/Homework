#include<iostream>
using namespace std;

void deleteElement(int arr[], int &n, int indexDelete){
    if(indexDelete < 0 || indexDelete >=n){
        cout<<"Invalid index for deletion."<<endl;
    }

    for(int i=indexDelete; i < n-1; i++){
        arr[i]=arr[i+1];
    }
    n--;
}

int main(){
    cout<<"==========Insert========="<<endl;
    int arr[10]={1,2,3,5,6};
    int n =6;

    int newElement = 4;
    int insertIndex = 3;
    
    if(n < 10 && insertIndex >=0 && insertIndex <=n){
        for(int i=n; i>insertIndex; i--){
            arr[i]=arr[i-1];
        }
        arr[insertIndex]=newElement;
        n++;
        cout<<"New arr:"<<endl;
    }
    for(int i=0; i<n-1; i++){
        cout<<arr[i]<<endl;
    }

    cout<<"============Delete=========="<<endl;
    int indexDelete;
    cout<<"Enter index for delete: ";
    cin>>indexDelete;

    deleteElement(arr, n, indexDelete);
    cout<<"Array after deleted: "<<endl;
    for(int i=0; i<n-1; i++){
        cout<<arr[i];
    }
    
}
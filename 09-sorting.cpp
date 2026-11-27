//____sorting))))

// Selection sort....

/*#include<iostream>
#include<algorithm>//sort
#include<vector>
using namespace std;
void sorting(int arr[],int size){
    for(int i=0;i<size-1;i++){
       int minidx=i;//sabse pahle hm hr i ki value ko min idx manenge..
       for(int j=i+1;j<size;j++){
          if(arr[j]<arr[minidx]){
            minidx=j;//sabse min value ka index dall denge..
          }
        }
       swap(arr[minidx],arr[i]);// swap kr denge...
    }
}
void printarr(int arr[],int size){// void kyoki ye function kuchh return nhi kr rhia hai..
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[5]={11,45,37,23,55};
    int size=5;
    sorting(arr,size);
    printarr(arr,size);

}*/

// Bubble sort...
#/*include<iostream>
#include<algorithm>//sort
#include<vector>
using namespace std;
void sorting(int arr[],int size){
    for(int i=0;i<size-1;i++){// n se ek kam baar chalega hamara round..
        for(int j=0;j<size-1-i;j++){// her round mai mera sabse badi value piche ja rhqi hai esaliye hme sorting nhi apply kerni
            if(arr[j]>arr[j+1]){      // kyoki vo aone sahi position pr hai ..
                swap(arr[j],arr[j+1]);
            }

        }
    }
}

void printarr(int arr[],int size){// void kyoki ye function kuchh return nhi kr rhia hai..
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[5]={11,45,37,23,55};
    int size=5;
    sorting(arr,size);
    printarr(arr,size);

}*/

// Insertion sort...

/*#include<iostream>
#include<algorithm>//sort
#include<vector>
using namespace std;
void sorting(int arr[],int size){
    for(int i=1;i<size;i++){
        int min_val=arr[i];
        int j=i-1;
        for(;j>=0;j--){
            if(min_val<arr[j]){
                //shift
                arr[j+1]=arr[j];
            }
            else{//min_val>arr[j]
                break;
            }


        }
        arr[j+1]=min_val;
    }

}

void printarr(int arr[],int size){// void kyoki ye function kuchh return nhi kr rhia hai..
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[5]={11,45,37,23,55};
    int size=5;
    sorting(arr,size);
    printarr(arr,size);

}*/

//merge two sorted array??
/*#include<iostream>
using namespace std;
void merge_sorted(int arr1[],int n,int arr2[],int m,int arr3[],int p){
    int i=0,j=0,k=0;
    while(i<n && j<m){
       if(arr1[i]<arr2[j]){
        arr3[k]=arr1[i];
        i++;
        k++;

       }
       else{
        arr3[k]=arr2[j];
        j++;
        k++;
       }

    }
    while(i<n){
        arr3[k]=arr1[i];
        i++;
        k++;
    }
    while(j<m){
        arr3[k]=arr2[j];
        j++;
        k++;
    }
    for(int i=0;i<p;i++){
        cout<<arr3[i]<<" ";
    }
}



int main(){
    int arr1[5]={2,6,9,14,15};
    int arr2[3]={1,7,8};
    int arr3[8]={0};
    merge_sorted(arr1,5,arr2,3,arr3,8);
    return 0;

}*/

/*//QUE-merge two sorted array??
#include<iostream>
using namespace std;
void merge_sorted(int arr1[],int n,int arr2[],int m){
    // 3 pointer approach...
    int idx=m+n-1;
    int i=n-1,j=m-1;
    while(i>=0 && j>=0){
        if(arr1[i]>=arr2[j]){
            arr1[idx]=arr1[i];
            i--;
            idx--;
        }
        else{
            arr1[idx]=arr2[j];
            j--;
            idx--;
        }
    }
    while(j>=0){
        arr1[idx]=arr2[j];
        j--;
        idx--;
    }
    //print array...
    for(int i=0;i<n+m;i++){
        cout<<arr1[i]<<" ";
    }
}



int main(){
    int arr1[]={2,6,9,0,0,0};
    int arr2[3]={1,7,8};
    merge_sorted(arr1,3,arr2,3);
    return 0;

}*/






// **********2D ARRAY************

/*#include<iostream>
using namespace std;
int main(){
    int arr[3][4];
    // input---
    cout<<"enter array"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cin>>arr[i][j];
        }
        //cout<<endl;->kyoki ek sath input lena hau
    }
    // output---
    cout<<"printing array"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;


}*/
// note ->array input dete time space dena jaruri
// hai kyoki cin ko pta chalna chahoye kon pahla element hai...

/*#include<iostream>
using namespace std;
int main(){
    int arr2d[3][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12}};
    cout<<"printing 2d array:"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<arr2d[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}*/
// que- in 2d array find target if target present return true elese return false?
/*#include<iostream>
using namespace std;
bool ispresent(int arr2d[][4],int n,int m,int target){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr2d[i][j]==target){
                return 1;
            }
        }
    }
    return 0;
}
int main(){
    int arr2d[3][4];
    cout<<"input array"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cin>>arr2d[i][j];
        }
    }
    cout<<"printing the array"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<arr2d[i][j]<<" ";
        }
        cout<<endl;
    }
    int target;
    cout<<"enter target"<<endl;
    cin>>target;
    if(ispresent(arr2d,3,4,target)){
        cout<<"Present"<<endl;
    }
    else{
        cout<<"not present"<<endl;
    }

}*/

// que- sum of two d array->row wise

/*#include<iostream>
using namespace std;
void issum(int arr2d[][4],int n,int m){
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=0;j<m;j++){
            sum+=arr2d[i][j];
        }
        cout<<sum<<" ";
        cout<<endl;// row wise add hoga lekin col bnar print hoga...
    }
    
}
int main(){
    int arr2d[3][4];
    cout<<"input array"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cin>>arr2d[i][j];
        }
    }
    cout<<"printing the array"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<arr2d[i][j]<<" ";
        }
        cout<<endl;
    }
    issum(arr2d,3,4);

}*/

// que- add2d arry col wise?

/*#include<iostream>
using namespace std;
void issum(int arr2d[][4],int n,int m){
    for(int i=0;i<m;i++){
        int sum=0;
        for(int j=0;j<n;j++){
            sum+=arr2d[j][i];
        }
        cout<<sum<<" ";
    }
    
}
int main(){
    int arr2d[3][4];
    cout<<"input array"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cin>>arr2d[i][j];
        }
    }
    cout<<"printing the array"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<arr2d[i][j]<<" ";
        }
        cout<<endl;
    }
    issum(arr2d,3,4);

}*/

// que- find maximum sum and how row created maximum sum?

/*#include<iostream>
#include<climits>
using namespace std;
int largesum(int arr2d[][4],int n,int m){
    int max=INT_MIN;
    int rowidx=-1;
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=0;j<m;j++){
            sum+=arr2d[i][j];
        }
        if(max<sum){
            max=sum;
            rowidx=i;

        }
        
        
    }
    cout<<"large sum ->"<<max<<endl;
    return rowidx;
    
}
int main(){
    int arr2d[3][4];
    cout<<"input array"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cin>>arr2d[i][j];
        }
    }
    cout<<"printing the array"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<arr2d[i][j]<<" ";
        }
        cout<<endl;
    }
    int idx= largesum(arr2d,3,4);
    cout<<"large sum at row"<<"->"<<idx;

}*/

//matrix already initialize...
/*#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>matrix[3][4]={{1,3,5,7},{10,11,16,20},{23,30,34,60}};
    int target=34;
    // printting matrix---
    cout<<"printing the matrix"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<matrix[i][j]<<" ";
        }
    }


}*/
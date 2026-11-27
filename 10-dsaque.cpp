//code studio question-Triplet with zero sum...
/*#include<iostream>
#include<algorithm>
using namespace std;
bool triplet_sum(int arr[],int n){
    sort(arr,arr+n);//0(nlogn)
    for(int i=0;i<n;i++){
        int l=i+1,r=n-1;
        while(i<r){
            int sum=arr[i]+arr[l]+arr[r];
            if(sum==0)return true;
            else if(sum>0) r--;
            else l++;
        }
    }
    return false;

}
int main(){
    int arr[5]={-1,2,3,-2,0};
    int n=5;
    if(triplet_sum(arr,n)){
        cout<<"triplet found";
    }
    else{
        cout<<"not found";
    }
    return 0;
}*/


// code studio Add Array...
/*#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
vector<int> reverse(vector<int>& ans){
    int st=0;
    int end=ans.size()-1;
    while(st<=end){
        swap(ans[st],ans[end]);
        st++;
        end--;
    }
    return ans;

}
vector<int>add_array(int arr1[],int n,int arr2[],int m){
    vector<int>ans;
    int i=n-1;
    int j=m-1;
    int carry=-1;
    //case 1....
    while(i>=0 && j>=0){
        int sum=arr1[i]+arr2[j]+carry;
        carry=sum/10;
        sum=sum%10;
        ans.push_back(sum);
        i--;
        j--;
    }
    //case 2....
    while(i>=0){
        int sum=arr1[i]+carry;
        carry=sum/10;
        sum=sum%10;
        ans.push_back(sum);
        i--;
    }
    //case 3....
    while(j>=0){
        int sum=arr2[j]+carry;
        carry=sum/10;
        sum=sum%10;
        ans.push_back(sum);
        j--;
    }
    //case 4....
    while(carry!=0){
        int sum=carry;
        carry=sum/10;
        sum=sum%10; 
        ans.push_back(sum);
    }
    return reverse(ans);//reverse karne k baad sahi output milega.
}
int main(){
    int arr1[4]={1,2,3,6};
    int arr2[4]={3,4,5,6};
    vector<int>res=add_array(arr1,4,arr2,4);
    cout<<"output"<<endl;
    for(int val:res){
        cout<<val<<" ";
    }
    cout<<endl;
    return 0;

}*/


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


// que -say digit??
//input ->432
//output->four three two...


/*#include<iostream>
using namespace std;


void saydigit(string arr[],int n){
    // base cAse
    if(n==0)
       return;
    // processing--
    int digit=n%10;
    cout<<arr[digit]<<" ";
    n=n/10;
    // recursive relation----
    saydigit(arr,n);


}

int main(){

    int n;
    cout<<"enter number"<<endl;
    cin>>n;
    string arr[10]={"zero","one","two","three","four","five","six","seven","eight","nine"};
    saydigit(arr,n);
}*/


//__________________________
//print required order...
#include<iostream>
using namespace std;
void saydigit(string arr[],int n){
    // base cAse
    if(n==0)
       return;
    //processing
    int digit=n%10;
    n=n/10;
    // recursive call
    saydigit(arr,n);
  
    cout<<arr[digit]<<" ";


}

int main(){

    int n;
    cout<<"enter number"<<endl;
    cin>>n;
    string arr[10]={"zero","one","two","three","four","five","six","seven","eight","nine"};
    saydigit(arr,n);
}

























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

























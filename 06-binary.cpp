/*// Binary Search---
#include<iostream>
using namespace std;
int BinarySearch(int arr[],int size,int target){
    int start=0;
    int end=size-1;
    int mid=(start+end)/2;
    while(start<=end){
        if(arr[mid]==target){
            return mid;
        }
        else if(arr[mid]<target){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
        mid=(start+end)/2;
    }
    return -1;
}
int main(){
    int arr[6]={5,11,23,27,28,29};//binary search mai  arrya sorted hona chahiye...
    int target=34;
    int res=BinarySearch(arr,6,target);
    cout<<"target found at index->"<<res;
}*/

/*// codestudio-first and last position of an element in sorted array??
#include<iostream>
using namespace std;
int firstOcc(int arr[],int size,int target){
    int start=0;
    int end=size-1;
    int ans=-1;
    int mid=start+(end-start)/2;
    while(start<=end){
        if(arr[mid]==target){
            ans=mid;
            end=mid-1;

        }
        else if(arr[mid]<target){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
        mid=start+(end-start)/2;

    }
    return ans;
    
    
}
int lastOcc(int arr[],int size,int target){
    int start=0;
    int end=size-1;
    int ans=-1;
    int mid=(start+(end-start)/2);
    while(start<=end){
        if(arr[mid]==target){
            ans=mid;
            start=mid+1;

        }
        else if(arr[mid]<target){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
        mid=start+(end-start)/2;

    }
    return ans;
    
    
}

int main(){
    int arr[6]={1,3,3,3,3,6};
    int target=3;
    int size=6;
    int res=firstOcc(arr,size,target);
    int ans=lastOcc(arr,size,target);
    cout<<"first Occurance of "<<target<<" is->"<<res<<endl;
    cout<<"last Occurance of "<<target<<" is->"<<ans;


}*/
/*// leatcode question-PAIR SUM
// brute force aproach??
#include<iostream>
using namespace std;
#include<vector>
vector<int> pairsum(vector<int>arr,int target){
    vector<int>ans;
    for(int i=0;i<arr.size();i++){
        for(int j=i+1;j<arr.size();j++){
            if(arr[i]+arr[j]==target){
                ans.push_back(min(arr[i],arr[j]));
                ans.push_back(max(arr[i],arr[j]));
                return ans;
            
            }
        }
    }
    return ans;// agar koi pair sum nhi mila target k == to [] return hoga
}
int main(){
    vector<int>arr={2,7,11,15};
    int target=13;
    vector<int>res=pairsum(arr,target);
    //cout<<res; vector ko direct print nhi kr sakte 
    cout<<res[0]<<","<<res[1]<<endl;// idx 0,1 ki value kyoki hamare pass keval i or j hi hai
    return 0;
}*/

// optimise aproach

/*#include<iostream>
using namespace std;
#include<vector>
vector<int> pairsum(vector<int>arr,int target){
    vector<int>ans;
    int i=0;
    int j=arr.size()-1;
    while(i<j){
        int pairsum=arr[i]+arr[j];
        if(pairsum>target){
            j--;
        }
        else if(pairsum<target){
            i++;
        }
        else{ //pairsum==target
           ans.push_back(min(arr[i],arr[j]));//ans mai pahle chotta value bahrna hai fir bada
           ans.push_back(max(arr[i],arr[j]));
           return ans;

        }

    }
}
int main(){
    vector<int>arr={2,7,11,15};
    int target=13;
    vector<int>res=pairsum(arr,target);
    //cout<<res; vector ko direct print nhi kr sakte 
    cout<<res[0]<<","<<res[1]<<endl;// idx 0,1 ki value kyoki hamare pass keval i or j hi hai
    return 0;
}*/
// leatcode- Power of x^n?? 
// optimise force approach__ complexity 0(logn)
/*#include<iostream>
using namespace std;
double mypower(double x,int n){
    int binform=n;
    //edge case
    if(n==0) return 1;
    if(x==0) return 0;
    if(x==1) return 1;
    if(x==-1 && n%2==0) return 1;
    if(x==-1 && n%2!=0) return -1;

    // if n nagitive---
    if(n<0){
        x=1/x;// eski vajah se double use kiya kyoki agar int rahta to 1/3=0 deta 
               // or isi karan se hm function return type double liye hai.
        binform=-binform;// yr hamara n hi hai...
    }
    double ans=1;
    while(binform>0){
        if(binform%2==1){
            ans=ans*x;
        }
        x=x*x;
        binform=binform/2;

    }
    return ans;
}
int main(){
    double res=mypower(3,-5);
    cout<<res;//outpu-> 0.0041523
}*/

// brute force aproach__ complexity 0(n)
/*#include<iostream>
using namespace std;
double mypower(double x,int n){
    //edge case
    if(n==0) return 1;
    if(x==0) return 0;
    if(x==1) return 1;
    if(x==-1 && n%2==0) return 1;
    if(x==-1 && n%2!=0) return -1;

    // if n nagitive---
    if(n<0){
        x=1/x;
        n=-n;// positive ho jayega
    }
    double ans=1;
    for(int i=1;i<=n;i++){// n bar x ka multiply hoga..
        ans=ans*x;

    }
    return ans;
}
int main(){
    //double res=mypower(3,-5);
    double res=mypower(3,-5);
    cout<<res;//outpu-> 0.0041523
}*/

 
// leatcode -50
 /*#include<iostream>
using namespace std;
int buy_sell(int price[],int size){
    int max_profit=0;
    int best_buy=price[0];
    for(int i=1;i<size;i++){
        if(price[i]>best_buy){
            max_profit=max(max_profit,price[i]-best_buy);
        }
        best_buy=min(best_buy,price[i]);
    }
    return max_profit;


}
int main(){
    int arr[6]={7,1,5,3,6,4};
    int size=6;
    int res=buy_sell(arr,6);
    cout<<res;
}*/

// Book Alocation Problem??
// Hard 
/*#include<iostream>
using namespace std;
#include<vector>
bool isvalid(vector<int>&arr,int n,int m,int max_allowedpages){
    // mid posible solu..tabhi hoga jb vo successully diye gaye student mai pages
    // ko allote kr de yani hme extra student ki need na pade bache page ko store 
    //karne k liye..
    int student=1,pagesum=0;                //mid
    for(int i=0;i<n;i++){
        //corner case...
        if(arr[i]>max_allowedpages)return false;//[30,40,50] mai 30>mid se

        if(pagesum+arr[i]<= max_allowedpages){
            pagesum+=arr[i];
        }
        else{
            student++;
            pagesum=arr[i];
        }
    }
    return student>m ? false:true; //yadi student> m se to false..nhi to true
}
int Bookalocate(vector<int>&arr,int n,int m){
    //edge case
    if(m>n)return -1;//agr student hi book se jyada ho jaye to sabhi student ko
    int sum=0;       // book allote nhi ho payegi....
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    int st=0;
    int end=sum;
    int ans=-1;//-1 diya hai kyoki agr koi posible solution nhi mila to..
    while(st<=end){
        int mid=st+(end-st)/2;
        // check kya mid posible solution hai..
        if(isvalid(arr,n,m, mid)){
            ans=mid;
            end=mid-1;
        }
        else{
            st=mid+1;
        }
    }
    return ans;
}
int main(){
    vector<int>arr={10,20,30,40};//{5,5,5,5};//{2,1,3,4};//{15,17,20};
    int n=4;
    int m=2;
    int ans=Bookalocate(arr,n,m);
    cout<<ans;
    return 0;
}*/


// Painter Partition problem--->same book allocation???

/*#include<iostream>
using namespace std;
#include<vector>
bool isvalidp(vector<int>& arr,int n,int k,int mid){
    int painter=1,paintsum=0;
    for(int i=0;i<n;i++){//O(n)
        if(arr[i]>mid)return false;
        if(paintsum+arr[i]<=mid){
            paintsum+=arr[i];
        }
        else{
            painter++;
            paintsum=arr[i];
        }
    }
    return painter>k ? false:true;

} 
int call_painter(vector<int>&arr,int n,int k){
    //edge case--
    if(k>n) return -1;
    int sum=0;
    for(int i=0;i<n;i++){//O(n)
        sum+=arr[i];
    }
    //binary search--//O(logn)
    int st=0,end=sum;
    int ans=-1;
    while(st<=end){
        int mid=st+(end-st)/2;
        if(isvalidp(arr,n,k,mid)){
            ans=mid;
            end=mid-1;
        }
        else{
            st=mid+1;
        }
        
    }
    return ans;
}
int main(){
    vector<int>arr={40,30,10,20};//{10,20,30,40};
    int n=4,k=2;
    int res=call_painter(arr,n,k);
    cout<<res;
    return 0;
}*/

//code studio que--Agrresive cow#include<iostream>
#include<algorithm>//sort
#include<vector>
using namespace std;
bool isposible(vector<int>& arr,int n,int c,int mid){
    int cow_count=1,last_pos=arr[0];//idx 0 ki value rahega..
    for(int i=0;i<n;i++){
        //if(arr[i]-arr[0]>=mid){
        if(arr[i]-last_pos>=mid){//agr aisa huaa to hm cow 
            cow_count++;// baitha denge..
            if(cow_count==c){// jaise hi do cow baith jayega return true kr denge
                return true;
            }
            last_pos=arr[i];// if pura i check kr lega or fir bhi true return nhi
                            // to fir jakr last_pos update hoga...
        }  

    }
    return false;
}

int agg_cow(vector<int>&arr,int n,int c){
    sort(arr.begin(),arr.end());
    int maxi=-1;
    for(int i=0;i<arr.size();i++){
        maxi=max(maxi,arr[i]);// 6 
    }
    //binary search
    int st=0;
    int end=maxi; // 0---------6(range)
    int ans=-1;
    while(st<=end){
        int mid=st+(end-st)/2;
        if(isposible(arr,n,c,mid)){
            ans=mid;
            st=mid+1;// hame or lagest distance chahiye..jo hme right side mai hi milega,
        }
        else{
            end=mid-1;
        }
    }
    return ans;
}
int main(){
    vector<int>arr={4,2,1,3,6};
    int n=5,c=2;
    int res=agg_cow(arr,n,c);
    cout<<res;
}


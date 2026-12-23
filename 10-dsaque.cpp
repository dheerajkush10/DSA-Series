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


// code studio question Add Array...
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
/*//print required order...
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
}*/

// QUE-Rate in A Maze problem-using recursion...(nxn)
/*#include<iostream>
#include<vector>
using namespace std;
void helper(vector<vector<int>>&mat,int r,int c,string path,vector<string>&ans,vector<vector<bool>>& visited){
    int n=mat.size();  
    //base case
    if(r<0||c<0||r>=n||c>=n||mat[r][c]==0||visited[r][c]==true) return;//stop
    if(r==n-1 && c==n-1){//ans                 //already visit
        ans.push_back(path);
        return;
    }
    visited[r][c]=true;//janha janha visit karnge true mark kr denge...
    
    helper(mat,r+1,c,path+"D",ans,visited);//down
    helper(mat,r-1,c,path+"U",ans,visited);//upper
    helper(mat,r,c-1,path+"L",ans,visited);//left
    helper(mat,r,c+1,path+"R",ans,visited);//right

    //backtracking ->sabhi recursive call chalne k badd yani jab r=n-1,c=n-1 hokr return hoga tb backtracking start
    visited[r][c]=false;

}
vector<string> findpath(vector<vector<int>>&mat){//ye mughe que mai diya rahega->ye string vector hai kyoki
    int n=mat.size();                             //final ans mughe string mai hi return karna hai
    vector<string>ans;//final path store karega  
    string path="";//hr move ka path store kareg,
    vector<vector<bool>> visited(n, vector<bool>(n, false));//copy of mat
    helper(mat,0,0,path,ans,visited);
    return ans; //r,c
    
    
}           

//internal part
int main(){
    vector<vector<int>>mat={{1,0,0,0},{1,1,0,1},{1,1,0,0},{0,1,1,1}};//2d
    vector<string>ans=findpath(mat);//ans return hokr yanha ayega
    //#cout<<ans.size();->2
    for(string path:ans){
        cout<<path<<endl;
    }
    return 0;

}*/

// Optimize code ->Rate in a maze ->without using visited matrix ..

/*#include<iostream>
#include<vector>
using namespace std;
void helper(vector<vector<int>>&mat,int r,int c,string path,vector<string>&ans){
    int n=mat.size();  
    //base case
    if(r<0||c<0||r>=n||c>=n||mat[r][c]==0||mat[r][c]==-1) return;//stop
    if(r==n-1 && c==n-1){//ans                 //already visit
        ans.push_back(path);
        return;
    }
    mat[r][c]=-1;//janha janha visit karnge true mark kr denge...(visited)
    
    helper(mat,r+1,c,path+"D",ans);//down
    helper(mat,r-1,c,path+"U",ans);//upper
    helper(mat,r,c-1,path+"L",ans);//left
    helper(mat,r,c+1,path+"R",ans);//right

    //backtracking ->sabhi recursive call chalne k badd yani jab r=n-1,c=n-1 hokr return hoga tb backtracking start
    mat[r][c]=1;//unvisited

}
vector<string> findpath(vector<vector<int>>&mat){//ye mughe que mai diya rahega->ye string vector hai kyoki
    int n=mat.size();                             //final ans mughe string mai hi return karna hai
    vector<string>ans;//final path store karega  
    string path="";//hr move ka path store kareg,
    helper(mat,0,0,path,ans);//first call
    return ans; //r,c
    
    
}           

//internal part
int main(){
    vector<vector<int>>mat={{1,0,0,0},{1,1,0,1},{1,1,0,0},{0,1,1,1}};//2d
    vector<string>ans=findpath(mat);//ans return hokr yanha ayega
    //#cout<<ans.size();->2
    for(string path:ans){
        cout<<path<<endl;
    }
    return 0;

}*/

/*// Return max product of two number of given array?
// brure force approach---
#include<iostream>
using namespace std;
int maxprod(int arr[],int size){
    int max_prod=1;
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            int cmp=arr[i]*arr[j];
            if(max_prod<cmp){
                 max_prod=cmp;
            }
        }
       
    }
    return max_prod;
}
int main(){
    int arr[6]={1,2,3,4,5,6};
    int ans=maxprod(arr,6);
    cout<<ans;
}*/

/*// Optimal aproach---0(nlogn)
#include<iostream>
using namespace std;
#include<algorithm>
int maxprod(int arr[],int size){
    //sort(arr.begin(),arr.end());
    sort(arr,arr+size);//O(nlogn)
    int st_prod=arr[0]*arr[1];
    int end_prod=arr[size-2]*arr[size-1];
    return max(st_prod,end_prod);
}
int main(){
    int arr[6]={5,-30,-10,-20,2,1};
    int ans=maxprod(arr,6);
    cout<<ans;
}*/

/*// otimize aproach--- O(n)
#include<iostream>
using namespace std;
#include<climits>
int maxprod(int arr[],int n){
    // finding two max value,and two max value within array..
    int max1=INT_MIN;
    int max2=INT_MIN;
    int min1=INT_MAX;
    int min2=INT_MAX;
    for(int i=0;i<n;i++){
        int x=arr[i];
        if(x>max1){
            max2=max1;
            max1=x;
        }
        else if(x>max2){
            max2=x;
        }
        if(x<min1){
            min2=min1;
            min1=x;
        }
        else if(x<min2){
            min2=x;

        }
        
    }
    // max1 ,max2 and min1,min2 find ho gaye,
    int max_prod=max1*max2;
    int min_prod=min1*min2;
    return max(max_prod,min_prod);
}
int main(){
    int arr[]={5,6,4,-30,10,-20,2};
    int size=sizeof(arr)/sizeof(arr[0]);
    cout<<maxprod(arr,size);
    return 0;

}*/

// ************* Binary & fast Exponetiation---
//QUE-find a^b ..Time complexity-O(log2 b)
// using recursion---

/*#include<iostream>
using namespace std;
int findPower(int a,int b){
    //base case
    if(b==0){
        return 1;
    }
    int half=findPower(a,b/2);
    int res=half*half;//if b is even
    if(b%2!=0){ // if b is odd
        res=res*a;
    }
    return res;
}
int main(){
    int a=3;
    int b=5;
    int ans=findPower(a,b);
    cout<<ans;
    return 0;
}*/


//......((((((((((((((((()))))))))))))))))............
//You are given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void twoSum(vector<int>& nums, int target) {
    vector<int>ans;
    //better aproach->0(nlogn)
    sort(nums.begin(),nums.end());
    int st=0;
    int end=nums.size()-1;
    while(st<end){
        int sum=nums[st]+nums[end];
        if(sum>target){
            end--;
        }
        else if(sum<target){
            st++;
        }
        else{//if sum==target ho jaye...
            ans.push_back(st);
            ans.push_back(end);
            break;
        }
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    
    
}
int main(){
   vector<int>nums={2,7,11,15};
   int target=9;
   twoSum(nums,target);


}

























//que- factorial-------
/*#include<iostream>
using namespace std;

int fact(int n){
    if(n==0)return 1;
    return n*fact(n-1);
}
int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    int ans=fact(n);
    cout<<ans;
}*/

// que-power..
/*#include<iostream>
using namespace std;

int power(int n){
    if(n==0)return 1;
    return 2*power(n-1);
}
int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    int ans=power(n);
    cout<<ans;
}*/

//que- count print---reverse
/*#include<iostream>
using namespace std;

void print(int n){
    if(n==0)return;
    cout<<n<<endl;
    print(n-1);
    
}
int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    print(n);
}*/
 

// count print 
/*#include<iostream>
using namespace std;

void print(int n){
    if(n==0)return;
     print(n-1);
    cout<<n<<endl;
    
}
int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    print(n);
}*/

/*//easy explanation of recursion??
#include<iostream>
using namespace std;
void reachhome(int src,int dest){
    cout<<src <<" "<<dest<<endl;
    if(src==dest){
        cout<<"pahuch gaya.."<<endl;
        return;
    }
    src++;
    reachhome(src,dest);
}
int main(){
    int src;
    cout<<"enter source starting with 1 "<<endl;
    cin>>src;
    int dest;
    cout<<"enter dest"<<endl;
    cin>>dest;
    reachhome(src,dest);
}*/

// que-say digit
// input-413
// output-four one three
/*#include<iostream>
using namespace std;
void saydigit(string arr[],int nums){
    if(nums==0) return;
    int digit=nums%10;
    cout<<arr[digit]<<" ";
    nums=nums/10;
    saydigit(arr,nums);
    }

int main(){
    string arr[10]={"zero","one","two","three","four","five","six","seven","eight","nine"};
    int nums;
    cout<<"enter the nums"<<endl;
    cin>>nums;
    saydigit(arr,nums);
}*/                        
// reverse print kr rha hai....



// 
// que-say digit
// input-413
// output-four one three
/*#include<iostream>
using namespace std;
void saydigit(string arr[],int nums){
    if(nums==0) return;
    int digit=nums%10;
    nums=nums/10;
    saydigit(arr,nums);
    cout<<arr[digit]<<" ";
    }

int main(){
    string arr[10]={"zero","one","two","three","four","five","six","seven","eight","nine"};
    int nums;
    cout<<"enter the nums"<<endl;
    cin>>nums;
    saydigit(arr,nums);
}*/

// que-check array is sorted or not using recursion??

/*#include<iostream>
using namespace std;
bool issorted(int arr[],int size){
    // base case
    if(size==0||size==1)return true;
    if(arr[0]>arr[1]) return false;
    else{
        bool remainingpart=issorted(arr+1,size-1);
        return remainingpart;
    }
}
int main(){
    int arr[5]={9,5,7,8,9};
    int size=5;
    bool ans=issorted(arr,size);
    if(ans){
        cout<<"sorted"<<endl;
    }
    else{
        cout<<"not sorted"<<endl;
    }
    return 0;
}*/

// que- sum of array using recursion??

/*#include<iostream>
using namespace std;
int getsum(int arr[],int size){
    // base case
    if(size==0)return 0;
    if(size==1)return arr[0];
    int sum=arr[0]+getsum(arr+1,size-1);
    return sum;
}
int main(){
    int arr[5]={9,5,7,8,9};
    int size=5;
    int ans=getsum(arr,size);
    cout<<ans;
    return 0;
}*/

// linear search using recurSIon??

/*#include<iostream>
using namespace std;
bool linearsearch(int arr[],int size,int target){
    // base case
    if(size==0)return false;
    if(arr[0]==target)return true;
    bool remainingpart= linearsearch(arr+1,size-1,target);
    return remainingpart;
}
int main(){
    int arr[6]={5,6,8,2,33,7};
    int size=6;
    int target=22;
    bool ans=linearsearch(arr,size,target);
    if(ans){
        cout<<"present"<<endl;
    }
    else{
        cout<<"absent";
    }
    return 0;
}*/

// binary search using recursion??
/*#include<iostream>
using namespace std;
bool binarysearch(int arr[],int st,int end,int target){
    // base case
    if(st>end)return false;//target not found
    int mid=st+(end-st)/2;
    if(arr[mid]==target)return true;//target found
    if(arr[mid]<target){//right
        return binarysearch(arr,mid+1,end,target);
    }
    else{//left
        return binarysearch(arr,st,mid-1,target);
    }
}

int main(){
    int arr[5]={2,5,7,8,11};
    int size=5;
    int target=9;
    bool ans=binarysearch(arr,0,size-1,target);
    if(ans){
        cout<<"target found"<<endl;
    }
    else{
        cout<<"target not found";
    }
    return 0;
}*/

// que- reverse string using recursion??

/*#include<iostream>
using namespace std;
void reverse(string &str,int i,int j){
	//base case
	if(i>j)return;
	swap(str[i],str[j]);
	i++;
	j--;
	reverse(str,i,j);
}
int main(){
    string name="abcde";
    reverse(name,0,name.length()-1);
    cout<<name<<endl;
}*/


/*// without using j pointer...
#include<iostream>
using namespace std;
void reverse(string &str,int i){
    int n=str.length();
	//base case
	if(i>n-i-1)return;
	swap(str[i],str[n-i-1]);
	i++; 
	reverse(str,i);
}
int main(){
    string name="dheeraj";
    reverse(name,0);
    cout<<name<<endl;
}*/

/*// check palindrom using recursion???
#include<iostream>
using namespace std;
bool checkpalindrom(string &str,int i,int j){
    //base case
    if(i>j) return true;//jb i ,j cross kr jaye...(yani palindrom)
    if(str[i]!=str[j]) return false;//ek case maine solve kiya 
    //agr uper wala nhi chala to recursive call---
    bool palindrom=checkpalindrom(str,i+1,j-1);
    return palindrom;

}
int main(){
    string str="malayalam";
    bool ans=checkpalindrom(str,0,str.length()-1);
    if(ans){
        cout<<"palindrom"<<endl;
    }
    else{
        cout<<"not palindrom";
    }
    return 0;
}*/


// quick sort...
#include<iostream>
using namespace std;
int partition(int arr[],int st,int end){
    int pivot=arr[st];
    int count=0;
    for(int i=st+1;i<=end;i++){
        if(arr[i]<=pivot){
            count++;
        }
    }
    // place pivote at right position
    int pivotindex=st+count;
    swap(arr[pivotindex],arr[st]);
    
    int i=st,j=end;
    while(i<pivotindex && j>pivotindex){
        while(arr[i]<=pivot){
            i++;
        }
        while(arr[j]>pivot){
            j--;
        }
        if(i<pivotindex && j>pivotindex){
            swap(arr[i],arr[j]);
            i++;
            j++;
        }
    }
    return pivotindex;
}
void quicksort(int arr[],int st,int end){
    if(st>=end)return;
    int p=partition(arr,st,end); 
    // left part sort
    quicksort(arr,st,p-1);
    // right part sort
    quicksort(arr,p+1,end);
}
int main(){
    int arr[6]={7,4,8,9,5,11};
    int size=6;
    quicksort(arr,0,size-1 );
    // print sorted array,,
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}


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





    


 

    

 

    

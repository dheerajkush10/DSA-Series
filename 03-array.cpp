// ARRAY___

/*#include<iostream>
using namespace std;
int main(){
    int arr[12];//not initialise only declare
    cout<<"value at 10 index"<<arr[10]<<endl;// output garbage value ayegi..

    return 0;
}*/

/*#include<iostream>
using namespace std;
int main(){
    int arr2[3]={3,6,8};
    cout<<arr2[2];
    cout<<endl;

    int arr3[15]={2,7};//2,7 print karne k baad garbage value print karega..
    int n=15;
    cout<<"printing array"<<endl;
    for(int i=0;i<=n;i++){
        cout<<arr3[i]<<" ";
        
    }
    cout<<endl;//next line mai print hoga aage ka code..
    //initilising all location with 0
    int arr4[10]={0};
    int m=10;
    for(int i=0;i<m;i++){
        cout<<arr4[i]<<" ";
    }
    cout<<endl;

}*/
//function---
/*#include<iostream>
using namespace std;
void print_array(int arr[],int size){
    cout<<"printing the array:";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int firstArray[15]={2,3,4};
    print_array(firstArray,15);

}*/

//sizeof--
/*#include<iostream>
using namespace std;
int main(){
    int arr2[3]={3,6,8};
    //size
    int arr2_size=sizeof(arr2);//(3*4=12 byte)
    cout<<arr2_size<<endl;
    //length
    int arr2_len=arr2_size/sizeof(int);//12/4=3
    cout<<arr2_len<<endl;

    //problem
    int arr3[15]={1,4,6};//size to (15*4=60) hai lekin mera jo array hai vo keval 3 len ka hai
    int arr3_len=sizeof(arr3)/sizeof(int);
    cout<<arr3_len;//output=15 mughe len 3 chahiye tha.. 


}*/

// intialise entire array only one values..
/*#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[7];//index-0 se 6 tk
    fill(arr,arr+7,9);// arr[0]se arr[0]+7=arr[6] tk ko 9 se fill kr do
    //print kra liya..
    for(int i=0;i<7;i++){
        cout<<arr[i]<<" ";
    }
}*/

/*//QUE- find minimum and maximum value in array??
#include<iostream>
#include<climits>
using namespace std;
//max
int getmax(int num[],int n){
    int max=INT_MIN;//max mai sabse chooti valu
    for(int i=0;i<n;i++){
        if(num[i]>max){
            max=num[i];
        }
    }
    return max;
}
 //min
int getmin(int num[],int n){
    int min=INT_MAX;//min mai sabse badi value..
    for(int i=0;i<n;i++){
        if(num[i]<min){
            min=num[i];
        }
    }
    return min;
}
int main(){
    int size;
    cout<<"enter size of array";
    cin>>size;
    //input array..
    int num[100];//length define kr diya hai..
    cout<<"enter array"<<endl;
    for(int i=0;i<size;i++){
        cin>>num[i];
    }
    cout<<"maximum value is"<<" "<<getmax(num,size)<<endl;
    cout<<"minimum value is"<<" "<<getmin(num,size)<<endl;
}*/

// Second method??using max and min function;;
/*#include<iostream>
#include<climits>
using namespace std;
//max
int getmax(int num[],int n){//array or sise pass kr diya
    int maxi=INT_MIN;//max mai sabse chooti valu
    for(int i=0;i<n;i++){
         maxi=max(maxi,num[i]);//dono mai se jo mxa hoga maxi mai chali jayegi..
    }
    return maxi;
}
 //min
int getmin(int num[],int n){
    int mini=INT_MAX;//min mai sabse badi value dall di hai..
    for(int i=0;i<n;i++){
         mini=min(mini,num[i]);//dono mai se jo min rahegi mini mai chali jayegi
    }
    return mini;
}
int main(){
    int size;
    cout<<"enter size of array";
    cin>>size;
    //input array..
    int num[100];//length define kr diya hai..
    cout<<"enter array"<<endl;
    for(int i=0;i<size;i++){
        cin>>num[i];
    }
    cout<<"maximum value is"<<" "<<getmax(num,size)<<endl;
    cout<<"minimum value is"<<" "<<getmin(num,size)<<endl;
}*/

 //updating in array___abhi update nhi kiya hai
/*#include<iostream>
using namespace std;
void update(int arr[],int size){//function kuchh return nhi kr rha hai..
    cout<<"printing the function body array"<<endl;
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;//ab agli line mai print hoga..
    cout<<"vapas chalo main mai"<<endl;

}
int main(){
    int arr[15]={1,2,3};
    update(arr,3);

    cout<<"printing main function array"<<endl;
    for(int i=0;i<3;i++){
        cout<<arr[i]<<" ";
    }
}*/

//update--

/*#include<iostream>
using namespace std;
void update(int arr[],int size){//function kuchh return nhi kr rha hai..
    cout<<"printing the function body array"<<endl;
    //update
    arr[0]=100;
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;//ab agli line mai print hoga..
    cout<<"vapas chalo main mai"<<endl;

}
int main(){
    int arr[15]={1,2,3};
    update(arr,3);
    //    base adress arr-starting adress of array
     // function ko update karne se main function function bhi update ho gya..
     //variable k case mai pass by value karne se function mai copy create hoti thi
     // array k case mai function ka base adress pass ho ja rha hai.jisse main(actual array) mai bhi
     // updation ho ja rha hi.
    cout<<"printing main function array"<<endl;
    for(int i=0;i<3;i++){
        cout<<arr[i]<<" ";
    }       
}*/

// Que-sum of array??
/*#include<iostream>
using namespace std;
int sum(int arr[],int size){
    int sum=0;
    for(int i=0;i<size;i++){
        sum=sum+arr[i];
    }
    return sum;
}       


int main(){
    int arr[15];//array
    int size=6;//ese input bhi le sakte hai
    cout<<"enter array";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    int res=sum(arr,size);
    cout<<res;

}*/

// linear search
/*#include<iostream>
using namespace std;
bool search(int arr[],int size,int key){
    for(int i=0;i<size;i++){
        if(arr[i]==key){
            return 1;
        }
    }
    return 0;


}
int main(){
    int arr[8]={1,4,5,8,9,-4,17,11};
    cout<<"enter searching element:"<<endl;
    int key;
    cin>>key;
    int res=search(arr,10,key);
    if(res){
        cout<<key<<" are present ";
    }
    else{
        cout<<key<<" are obsent";
    }


}*/

//Reverse array---

/*#include<iostream>
using namespace std;
void reverse(int arr[],int size){//yanha pr main function k array ka adress pass huaa
    int start=0;        //      jiski vajah se reverse func n us array ko update kr diya
    int end=size-1;     //       jisase main or printarray ka bhia array reverse ho gya
    while(start<=end){//start>end tb end ho jayega loop
        swap(arr[start],arr[end]);
        start++;//aage kr rha hu
        end--;//piche kr rha hu
    }    
}
void printarray(int arr[],int size){//reverse array ko print karane k liye banaya.
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[8]={1,4,5,8,9,-4,17,11};
    reverse(arr,8);//call
    printarray(arr,8);//call
}*/


/*#include<iostream>
using namespace std;
void my_logic(int arr[],int size){
    int start=0;
    int end=size-1;
    while(start<end){
        if(arr[start]==0){
            start++;
        }
        else if(arr[end]==1){
            end--;
        }
        else{
            //((arr[start]==1) && (arr[end]==0)){
            swap(arr[start],arr[end]);
            start++;
            end--;
        }
    }
}
void printarray(int arr[],int size){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[7]={0,0,1,0,1,0,1};
    int size=7;
    my_logic(arr,7);
    printarray(arr,7);
    return 0;

}*/

// QUE- swap alternate?
/*#include<iostream>
using namespace std;
void swapalterane(int arr[],int size){
    for(int i=0;i<size;i=i+2){
        if(i+1<size){
            swap(arr[i],arr[i+1]);
        }
    }

}
void printarray(int arr[],int size){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int even[6]={1,4,7,3,6,9};
    int odd[5]={44,55,77,22,33};
    swapalterane(even,6);
    printarray(even,6);

    swapalterane(odd,5);
    printarray(odd,5);
    
}*/

/*//find duplicates in array???
#include<iostream>
using namespace std;
int main(){
    int arr[8]={1,2,3,4,3,9,8,7};
    int n=8;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                cout<<arr[i];
            }

        }
    }
}*/

//with the help of vector??
/*#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>arr={1,2,3,4,3,9,8,7};
    for(int i=0;i<arr.size();i++){
        for(int j=i+1;j<arr.size();j++){
            if(arr[i]==arr[j]){
                cout<<arr[i];
            }

        }
    }
}*/

//linear search through vector??

/*#include<iostream>
#include<vector>
using namespace std;
int Linearsearch(vector<int>arr,int target){
    for(int i=0;i<arr.size();i++){
        if(arr[i]==target){
            return i;
        }
    }   
    return -1;//pura loop chalne k baad agar target nhi chal to return -1,,,
        
    
}
int main(){
    vector<int>arr={1,3,4,5,6,7};
    int target=7;
    int res=Linearsearch(arr,target);
    if(res!=-1){
        cout<<"target found at index"<<" "<<res;
    }
    else{
        cout<<"target not found";
    }
    
    

}*/





    




    







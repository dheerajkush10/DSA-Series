// ____function____

/*//que-power a of b?? without function??
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<< "enter a and b:";
    cin>>a>>b;
    int ans=1;
    for(int i=1;i<=b;i++){// i ki value b tk jayegi..
      ans=ans*a;

    }
    cout<<ans;

}*/

// using function____

/*#include<iostream>
using namespace std;
int power(int num1,int num2){//argument ka name change ho sakta hai..
    int ans=1;
    for(int i=1;i<=num2;i++){
        ans=ans*num1;
    }
    return ans;
}
int main(){
    int a,b;//local variable
    cout<<"enter a,b:"<<endl;
    cin>>a>>b;//a or b ko ek sath input liya

    int res=power(a,b);
    cout<<res;


}*/

/*#include<iostream>
using namespace std;
int power(){//jb function k andar input lete hai to argument ki jarurat nhi hoti
    int a,b;
    cout<<"enter a,b:"<<endl;
    cin>>a>>b;//a or b ko ek sath input liy.
    int ans=1;
    for(int i=1;i<=b;i++){
        ans=ans*a;
    }
    return ans;
}
int main(){
    //int res=power();
    //cout<<res;
    cout<<"answer:"<<power();
}*/

// Que-check even or odd??
/*#include<iostream>
using namespace std;
bool check_IO(int num){// bool liya kyoki yr bool return karega...
    // odd-1
    //even-0
    if (num&1){
        return 1;

    }
    return 0;
}
int main(){
    int num;
    cout<<"enter num :"<<endl;
    cin>>num;
if(check_IO(num)){
    cout<<num<<" is odd";
}
else{
    cout<<num<<" is even";
}
}*/

//Que-calculate ncr??
/*#include<iostream>
using namespace std;
int factorial(int num1){
    int fact=1;
    for(int i=1;i<=num1;i++){
        fact=fact*i;
    }
    return fact;
}
int ncr(int n,int r){
    int numerator=factorial(n);
    int denominator=factorial(r)*factorial(n-r);
    int ans=numerator/denominator;
    return ans;

}
int main(){
    int n,r;
    cout<<"enter n or r:"<<endl;
    cin>>n>>r;
    int res=ncr(n,r);//call
    cout<<res;
}*/

//Que-count print???
/*#include<iostream>
using namespace std;
// func defination--
void counting(int n){// use void jb function kuchh return nhi karta
    //body 
    for(int i=0;i<=n;i++){
        cout<<i<<" ";// ye print kr rha hai;;
    }


}    
int main(){
    int n;
    cout<<"enter num ";
    cin>>n;
    counting(n);
    
}*/
// QUE-check prime or not prime??

/*#include<iostream>
using namespace std;
bool isprime(int num){
    //prime-1
    //not prime-0
    for(int i=2;i<num;i++){
        if(num%i==0){
            return 0;
        }
    }
    return 1;

}
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    if(isprime(n)){
        cout<<"prime";
    }
    else{
        cout<<"not prime";
    }
}*/

//que-print ap =3*n+7??

/*#include<iostream>
using namespace std;
int isap(int num){
    int ap=3*num+7;
    return ap;
}
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int res=isap(n);
    cout<<res;
}*/

//QUE-find total number of set bit in a&b??

/*#include<iostream>
using namespace std;
int setbit(int num){
    int count=0;
    while(num!=0){
       int bit=(num&1);
       if(bit==1){
          count++;
        }
        num=num>>1;
    }
    return count;
}
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int ans=setbit(n);
    cout<<ans;
}*/

// Que-fabonacci series print??
/*#include<iostream>
using namespace std;
void fabo(int num){//void rakha return nhi kr rha hai...
    if(num<=0){
        cout<<"Fabo not exist:";
    }
    int first=0,second=1;
    for(int i=1;i<=num;i++){
        cout<<first<<" ";
        int next_term=first+second;
        first=second;
        second=next_term;
    }
}
int main(){
    int terms;
    cout<<"enter terms:";
    cin>>terms;
    fabo(terms);

}*/

// fabonacci find specific terms fabo??

/*#include<iostream>
using namespace std;
int fabo(int num){//void rakha return nhi kr rha hai...
    if(num<=0){
        cout<<"not exist";
        return -1;
    }
    if(num==1){
        return 0;
    }
    int first=0,second=1;
    int current=0;
    for(int i=2;i<num;i++){// man lo mai input 2 du to condition 2<2 false to return
        current=first+second; //               false agr input 3 du to condition ek bar true hogi keval
        first=second;         // agr input 4 du to 2,3 chalega keval i<4
        second=current;
    }
    //return current;// ye hr condition k liye sahi hai only 2 ko skip kr.
    return second;
}
int main(){
    int terms;
    cout<<"enter terms:";
    cin>>terms;
    int res=fabo(terms);
    cout<<res;

}*/

// Concept of call by value..
// que-find output??

/*#include<iostream>
using namespace std;
void update(int a){//copy create
    a=a/2;
}
int main(){
    int a=10;
    update(a);
    cout<<a<<endl;//output 10
}*/


//que-find output??

/*#include<iostream>
using namespace std;
int update(int a){//copy create
    a=a-5;
    return a;
}
int main(){
    int a=15;
    update(a);
    cout<<a<<endl;//output 15
}*/


/*#include<iostream>
using namespace std;
int update(int a){//copy create
    a=a-5;
    return a;// retur karega a ko
}
int main(){
    int a=15;
    a=update(a);
    cout<<a<<endl;//10
}*/

/*#include<iostream>
using namespace std;
int update(int a){//copy create
    int ans=a*a;
    return ans;
}
int main(){
    int a=14;
    a=update(a);
    cout<<a<<endl;
}*/

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> addToArrayForm(vector<int>& num, int k) {
        vector<int>ans;
        while(k!=0){
            int lastdigit=k%10;
            ans.push_back(lastdigit);
            k=k/10;
        }
        reverse(ans.begin(),ans.end());
        return ans;
}
int main(){
    vector<int>arr={1,2,3,4};
    int k=32;
    vector<int>res=addToArrayForm(arr,k);
    for(int val:res){
        cout<<val<<" ";
    }
    cout<<endl;
}





 





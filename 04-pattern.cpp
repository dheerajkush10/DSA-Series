// pattern printing question??
//que-1 print pattern ***
                //    ***
                //    ***
//solve..
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;

    int i=1;
    while(i<=n){ //row k liye

        int j=1;
        while(j<=n){  // col k liye
            cout<<"*";
            j++;
        }
        cout<<endl;
        i++;
    }
}*/

//que-2 pattern 1234
         //     1234
         //     1234
         //     1234
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;

    int i=1;
    while(i<=n){

        int j=1;
        while(j<=n){
            cout<<j;
            j++;
        }
        cout<<endl;
        i++;

    }
}*/

// Que-3 pattern 4321
              // 4321
              // 4321
              // 4321 
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    while(i<=n){
        int j=1;
        while(j<=n){
            cout<<n-j+1;
            j++;
        }
        cout<<endl;
        i++;
    }
}*/

// que-4 pattern 12345
              // 678910
              // 1112131415
              // 1617181920
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    int count=1;
    while(i<=n){
        int j=1;
        //int count=1;// yanha declare karne se i=2 pr count fir se 1 ho ja rha hai
        while(j<=n){
            cout<<count<<" ";//space 
            count++;
            j++;
        }
        cout<<endl;
        i++;
    }
}*/

//que-5 pattern *
             // **
             // ***
             // ****
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int row=1;
    while(row<=n){
        int col=1;
        while(col<=row){
            cout<<"*";
            col++;
        }
        cout<<endl;
        row++;

    }
}*/
//que-6 pattern 1
             // 12
             // 123
             // 1234
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int row=1;
    while(row<=n){
        int col=1;
        while(col<=row){
            cout<<col;
            col++;
        }
        cout<<endl;
        row++;
    }
}*/
// que-7 pattern 1
             //  22
             //  333
             //  44444
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int row=1;
    while(row<=n){
        int col=1;
        while(col<=row){
            cout<<row;// only row print karaya
            col++;
        }
        cout<<endl;
        row++;
    }
}*/
//que-8 pattern 1
            //  23
            //  456
            //  78910
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int count=1;
    int row=1;
    while(row<=n){
        //int count=1;
        int col=1;
        while(col<=row){
            cout<<count<<" ";
            count++;
            col++;
        }
        cout<<endl;
        row++;
    }
}*/
//que-9 pattern 1
            //  23
            //  345
            //  4567
            //  56789
//note-j ki value jo row num hai usi num se start ho rhi hai??

// ye code ye pattern show karega- 1
                              //   22
                              //   333   
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    while(i<=n){
        int val=i;
        int j=1;
        while(j<=i){
            cout<<val;
            j++;
        }
        cout<<endl;
        i++;
    }
}*/

/*// changes above code?
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    while(i<=n){
        int val=i;
        int j=1;
        while(j<=i){
            cout<<val;
            val++;
            j++;
        }
        cout<<endl;
        i++;
    }
}*/

// que-10 pattern 1    NOTE-#HAR BAR SABSE PAHLE I KO PRINT KR RHE HAI..
              //  21
              //  321
              //  4321
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;

    int i=1;
    while(i<=n){
        int val=i;#val update ho ja rha hai i  se...
        int j=1;
        while(j<=i){
            cout<<val;
            val-=1;
            j++;

        }
        cout<<endl;
        i++;
    }

}*///

//que-11.pattern AAAA
             //  BBBB
             //  CCCC
             //  DDDD
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;

    int i=1;
    while(i<=n){
        char ch='A';
        int j=1;
        while(j<=n){ // hr j ki value k liye i same rahega jb codition false hogi
            //cout<<ch+i-1;        // to i update ho jayega..
            char res=ch+i-1;// se char mai convert kiya ..
            cout<<res;
            j++;

        }
        cout<<endl;
        i++;
    }

}*/

// que-12 pattern ABC
               // ABC
               // ABC
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;

    int i=1;
    while(i<=n){
        char ch='A';
        int j=1;
        while(j<=n){ 
            cout<<ch;
            ch+=1;
            j++;

        }
        cout<<endl;
        i++;
    }

}*/

// Que-13 pattern  ABC
               //  DEF
               //  GHI
               //  JKL

/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    char ch='A';
    int i=1;
    while(i<=n){
        //char ch='A';#CH HR BARR A ho ja rha tha i ki value update hone k baad.
        int j=1;
        while(j<=n){ 
            cout<<ch;
            ch+=1;
            j++;

        }
        cout<<endl;
        i++;
    }

}*/

//que-14 pattern ABC
            //   BCD
            //   CDE

/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    char ch='A';
    int i=1;
    while(i<=n){
        //char ch='A'; //hr i ki value pr ch=A  ho ja rha tha 
        char val=ch;
        int j=1;
        while(j<=n){ 
            cout<<val;
            val+=1;
            j++;

        }
        cout<<endl;
        i++;
        ch+=1;//ch ki value update..
    }

}*/

// que-15.pattern A
               // AA
               // AAA

/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;

    int i=1;
    while(i<=n){
        char ch='A';
        int j=1;
        while(j<=i){
            cout<<ch;
            j++;
        }
        cout<<endl;
        i++;
    }

}*/
//que-16 pattern A
              // AB
              // ABC
              // ABCD
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;

    int i=1;
    while(i<=n){
        char ch='A';
        char val=ch;
        int j=1;
        while(j<=i){
            cout<<val;
            val+=1;
            j++;
        }
        cout<<endl;
        i++;
    }

}*/

// que-17 pattern A
               // BB
               // CCC
               // DDDD
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    char ch='A';
    int i=1;
    while(i<=n){
        //char ch='A';
        int j=1;
        while(j<=i){
            cout<<ch;
            j++;
        }
        cout<<endl;
        i++;
        ch+=1;//ch update kr diya..
    }

}*/

// second method of above question..
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;

    int i=1;
    while(i<=n){
        char ch='A';
        int j=1;
        while(j<=i){
            char res='A'+i-1; // hr j ki value k liye i same rahega
            cout<<res;
            j++;                //jb tk i update n hojye..
        }
        cout<<endl;
        i++;
    }

}*/

//que-18 pattern..A
              //  BC
              //  CDE
              //  DEFG
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    char ch='A';
    int i=1;
    while(i<=n){
        //char ch='A';
        char val=ch;
        int j=1;
        while(j<=i){
            cout<<val;
            val+=1;
            j++;
        }
        cout<<endl;
        i++;
        ch+=1;//ch update kr diya..
    }

}*/

//QUE-19 pattern A
              // BC
            //   DEF
            //   GHIJ
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    char ch='A';
    int i=1;
    while(i<=n){
        //char ch='A';
        int j=1;
        while(j<=i){
            cout<<ch;
            ch+=1;
            j++;
        }
        cout<<endl;
        i++;
    }

}*/

// que-20 pattern D
              //  CD
              //  BCD
              //  ABCD
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    char ch='D';
    int i=1;
    while(i<=n){
        //char ch='D';
        char val=ch;
        int j=1;
        while(j<=i){
            cout<<val;
            val+=1;
            j++;
        }
        cout<<endl;
        i++;
        ch-=1;
    }

}*/

//que-21 pattern    *
            //     **
           //     ***
          //     ****  
// space=n-i(yadi row mai se n - ker du to space find ho jayega..)
//mughe space k print karne k liye bhi loop chaana hoga..

/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    while(i<=n){
        //print space...
        int space=n-i;//4-1 means 3 space if i ki value update ho jayegi to space =2 bar print...
        while(space){
            cout<<" "; 
            space-=1; 
        }
        int j=1;
        //print stars...
        while(j<=i){
            cout<<"*";
            j++;
        }
        cout<<endl;
        i++;
        
    }

}*/

//que-22 pattern ****
             //  ***
             //  **
             //  *
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    while(i<=n){
        
        int j=1;
        //print stars...
        while(j<=n-i+1){// hr i ki value k liye j n-i+1 bar chalega..
            cout<<"*";
            j++;
        }
        cout<<endl;
        i++;
        
    }

}*/

//que-23 pattern.**** 
             //   ***
             //    **
             //     *
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter number:";
    cin>>n;
    int i=1;
    while(i<=n){
        int space=i-1;
        while(space){
            cout<<" ";
            space-=1;
        }

        int j =1;
        //star print karne ka code same upper wala jaisa hai...
        while(j<=n-i+1){
            cout<<"*";
            j++;

        }
        cout<<endl;
        i++;
    }
}*/

// que-23. pattern 1111
                //  222
                //   33
                //    4
// note-sapce=i-1

/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    while(i<=n){
        //space print...
        int space=i-1;
        while(space){
            cout<<" ";
            space-=1;
        }
        
        int j=1;
        //print j...
        while(j<=n-i+1){//j yanha tk jayega...
            cout<<i;
            j++;
        }
        cout<<endl;
        i++;
        
    }

}*/

// que-24 pattern 1
             //  22
             // 333
        //     4444
// note-space=n-i
//use-when copiler sugest in terminal  through an error -not declared in this  scop
/*#include <iostream>
using namespace std;// jb pahle se hi std hai to code mai std:: jaruri nahi hai..
int main(){
    int n;
    std::cout<<"enter the number:";
    std::cin>>n;
    int i=1;
    while(i<=n){
        //space p[rint----
        int space=n-i;
        while(space){
            std::cout<<" ";
            space-=1;
        }
        int j=1;
        //print j...
        while(j<=i){//j yanha tk jayega...
            std::cout<<i;
            j++;
        }
        std::cout<<endl;
        i++;
        
    }
}*/

//que-25 pattern   1
             //   12
             //  123
             // 1234

/*#include <iostream>
using namespace std;// jb pahle se hi std hai to code mai std:: jaruri nahi hai..
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    while(i<=n){
        //space p[rint----
        int space=n-i;
        while(space){
            cout<<" ";
            space-=1;
        }
        int j=1;
        //print j...
        while(j<=i){//j yanha tk jayega...
            cout<<j;
            j++;
        }
        cout<<endl;
        i++;
        
    }
}*/
// que-26 pattern  1
             //   23
             //  345
             // 4567
/*#include <iostream>
using namespace std;// jb pahle se hi std hai to code mai std:: jaruri nahi hai..
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    while(i<=n){
        //space p[rint----
        int space=n-i;
        while(space){
            cout<<" ";
            space-=1;
        }
        int val=i;
        int j=1;
        //print j...
        while(j<=i){//j yanha tk jayega...
            cout<<val;// hr baar row i ki value se start ho rha hai..
            val++;
            j++;
        }
        cout<<endl;
        i++;
        
    }
}*/

//que-27 pattern   1
             //   23
             //  456
             // 78910

/*#include <iostream>
using namespace std;// jb pahle se hi std hai to code mai std:: jaruri nahi hai..
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int val=1;
    int i=1;
    while(i<=n){
        //space print----
        int space=n-i;
        while(space){
            cout<<" ";
            space-=1;
        }
        //int val=1;// val ki value baar baar 1 se start ho ja rha tha i update k baad.
        int j=1;
        //print j...
        while(j<=i){//j yanha tk jayega...
            cout<<val;
            val+=1;
            j++;
        }
        cout<<endl;
        i++;
        
    }
}*/

// que-28 pattern   1234
               //    123
               //     12
               //      1

/*#include <iostream>
using namespace std;// jb pahle se hi std hai to code mai std:: jaruri nahi hai..
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    while(i<=n){
        //space p[rint----
        int space=i-1;
        while(space){
            cout<<" ";
            space-=1;
        }
        int j=1;
        //print j...
        while(j<=n-i+1){//j yanha tk jayega...
            cout<<j;
            j++;
        }
        cout<<endl;
        i++;
        
    }
}*/

// que-29 pattern   1234
               //    234
               //     34
               //      4
/*#include <iostream>
using namespace std;// jb pahle se hi std hai to code mai std:: jaruri nahi hai..
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    while(i<=n){
        //space p[rint----
        int space=i-1;
        while(space){
            cout<<" ";
            space-=1;
        }
        int val=i;//hr bar row ki value i se start hogi..
        int j=1;
        //print j...
        while(j<=n-i+1){//j yanha tk jayega...
            cout<<val;
            val++;
            j++;
        }
        cout<<endl;
        i++;
        
    }
}*/

//que-30 special pattern    1
                      //   121
                      //  12321
                      // 1234321
// note-es que mai 3 triange value print kr rha hai or 1 tringle space
// 4 baar while loop chalega 1 row ,2 space,3.col,4 tringle 3rd..
// 1st triangle-  1    2nd triangle
            //   12     1
            //  123     21
        //     1234     321

/*#include <iostream>
using namespace std;// jb pahle se hi std hai to code mai std:: jaruri nahi hai..
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    while(i<=n){
        //space print
        int space=n-i;
        while(space){
            cout<<" ";
            space-=1;
        }
        //triangle 1 print..
        int j=1;
        while(j<=i){
            cout<<j;
            j++;
        }
        //tringle 3rd...
        int start=i-1;
        while(start){
            cout<<start;
            start-=1; 
        }
        cout<<endl;
        i++;
    }
}*/

/*#include <iostream>
using namespace std;// jb pahle se hi std hai to code mai std:: jaruri nahi hai..
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int i=1;
    while(i<=n){
        //space print
        int space=n-i;
        while(space){
            cout<<" ";
            space-=1;
        }
        //triangle 1 print..
        int j=1;
        while(j<=i){
            cout<<"*";
            j++;
        }
        //tringle 3rd...
        int start=i-1;
        while(start){
            cout<<"*";
            start-=1; 
        }
        cout<<endl;
        i++;
    }
}*/


// USING FOR LOOP
//que-10 pattern  1    NOTE-#HAR BAR SABSE PAHLE I KO PRINT KR RHE HAI..
              //  21
              //  321
              //  4321
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    for(int i=1;i<=n;i++){
        int val=i;
        for(int j=1;j<=i;j++){
            cout<<val<<" ";
            val--;
        }
        cout<<endl;
    }
    return 0;

}*/

//que-21 pattern    *
            //     **
           //     ***
          //     ****  
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int sp=n-i;sp>0;sp--){
            cout<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}*/
//____pattern using for loop___
// //que-2 pattern 1234
         //     1234
         //     1234
         //     1234
/*#include<iostream>
using namespace std;
int main(){
   int n;
   cout<<"enter number"<<endl;
   cin>>n;
   for(int i=1;i<=n;i++){
      for(int j=1;j<=n;j++){
        cout<<j;
      }
      cout<<endl;
    }
}*/

// //que-1 print pattern 
                //    ***
                //    ***
                      ***
/*#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"enter number"<<endl;
  cin>>n;
  for(int i=1;i<=n;i++){
      for(int j=1;j<=n;j++){
        cout<<"*";
      }
      cout<<endl;
    }
}*/

// que-12 pattern ABC
               // ABC
               // ABC

/*#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"enter number"<<endl;
  cin>>n;
  for(int i=1;i<=n;i++){
    char ch='A';
    for(int j=1;j<=n;j++){
        cout<<ch;
        ch++;
      } 
      cout<<endl;
    }
}*/

//que-16pattern  A
              // AB
              // ABC
              // ABCD

/*#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"enter number"<<endl;
  cin>>n;
  for(int i=1;i<=n;i++){
    char ch='A';
    for(int j=1;j<=i;j++){
        cout<<ch;
        ch++;
      } 
      cout<<endl;
    }
}*/

// // que-15.pattern A
               //    AA
               //    AAA

/*#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"enter number"<<endl;
  cin>>n;
  for(int i=1;i<=n;i++){
    char ch='A';
    for(int j=1;j<=i;j++){
        cout<<ch;
      } 
      cout<<endl;
    }
}*/


// Que-13 pattern  ABC
               //  DEF
               //  GHI
               //  JKL


/*#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"enter number"<<endl;
  cin>>n;
  char ch='A';

  for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
        cout<<ch;
        ch++;
      } 
      cout<<endl;
    }
}*/


//que-18 pattern..A
              //  BC
              //  CDE
              //  DEFG

/*#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"enter number"<<endl;
  cin>>n;
  char ch='A';

  for(int i=1;i<=n;i++){
    char val=ch;
    for(int j=1;j<=i;j++){
        cout<<val;
        val+=1;
      } 
      cout<<endl;
    }
    ch+=1;
    return 0;
}*/

//que-11.pattern AAAA
             //  BBBB
             //  CCCC
             //  DDDD
/*#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"enter number"<<endl;
  cin>>n;
  char ch='A';

  for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
      cout<<ch;
    } 
    cout<<endl;
    ch++;
  }
  return 0;
  
}*/


//que-22 pattern ****
             //  ***
             //  **
             //  *
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int sp=i-1;sp>0;sp--){
            cout<<" ";
        }
        for(int j=1;j<=n-i+1;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}




    






   
 





   


 

 

   




   




   
 



   


 

   




   




   
 



   

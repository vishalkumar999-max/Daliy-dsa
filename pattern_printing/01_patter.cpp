// solid rectangle --> user input --> rows and colums

#include<iostream>
using namespace std;
void solidRectangle(int row, int cols){
    for(int  i=0;i<row;i++){
        for(int j=0;j<cols;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

void printNumber(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<j;
        }
        cout<<endl;
    }
}

void starTriangle(int n){
    for(int i=1;i<n;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

void starTrinangleReverse(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

void Numbertriangle(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        cout<<endl;
    }
}

void Oddnumbertriangle(int n){
    for(int i=1;i<=n;i++){
       for(int j=1;j<=2*i-1;j+=2){
        cout<<j;
       }
        cout<<endl;
    }
    // better way to do by assume the variable
}

void Alphabetsquare(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<(char)(j+64)<<" ";
        }
        cout<<endl;
    }
}

void Starplus(int n){
    int mid = n/2+1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==mid || j==mid) cout<<"*";
           else cout<<" ";
        }
        cout<<endl; 
    }
}
void starcross(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==j ||j+i==n+1) cout<<"*";
            else cout<<" ";
        }
        cout<<endl;
    }
}

void Floydtriangle(int n){
    int a=1;
     for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<a<<" ";
            a=a+1;
        }
        
        cout<<endl;
    }
}

void Binarytriangle(int n){
    int a;
     for(int i=1;i<n;i++){
        if(i%2!=0) a=1;// row no is odd
        else a=0;
        for(int j=1;j<=i;j++){
            cout<<a;
            // flipping 
            if(a==1) a==0;
            else a=1;
        }
        cout<<endl;
    }
}

void StartriangleFlipped(int n){
    for(int i=1;i<=n;i++){
        // for spaces
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        // for star
        for(int k=1;k<=i;k++){
            cout<<"*";
        }
        cout<<endl;
    }
}

void rhombus(int n){
    for(int i=1;i<=n;i++){
        // for spaces
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        // for star
        for(int k=1;k<=n;k++){
            cout<<"*";
        }
        cout<<endl;
    }
}

void starpyramid(int n){
     for(int i=1;i<=n;i++){
        // for spaces
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        // for star
        for(int k=1;k<=2*i-1;k++){
            cout<<"*";
        }
        cout<<endl;
    }
}
// method -2--> important
void starpyramid2(int n){
    int nst = 1;
    int nsp = n-1;
    // space
    for(int i=1;i<=n;i++){
        for(int j=1;j<=nsp;j++){
            cout<<" ";
        }
        nsp--;
        for(int k=1;k<=nst;k++){
            cout<<"*";
        }
        nst+=2;
        cout<<endl;
    }
}

void numberpyramidpalindrome(int n){
    for(int i=1;i<=n;i++){
        //space
        for(int k=1;k<=n-i;k++){
            cout<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        for(int q=i-11;q>=1;q--){ // first time it doesn't run
            cout<<q;
        }
    }
}

void stardiamond(int n){
    int nst = 1;
    int nsp = n-1;
    for(int i=1;i<=2*n-1;i++){
        //space
        for(int j=1;j<=nsp;j++){
            cout<<" ";
        }
       
        if(i<=n-1)  nsp--;
        else nsp++;

        //star
        for(int k=1;k<=nst;k++){
            cout<<"*";
        }
       if(i<= n-1) nst+=2;
       else nst -=2;
        cout<<endl;
    }
}

void starbridge(int n){
    int m =n-1;
    // 2n-1 stars
    for(int i=1;i<=2*n-1 ;i++){
        cout<<"*";
    }
    int nsp = 1;
    for(int i=1;i<=m;i++){
        // stars
        for(int j=1;j<=m+1-i;j++){
            cout<<"*";
        }

        // spaces 
        for(int k=1;k<=nsp;k++){
            cout<<" ";
        }
        nsp +=2;

        // stars
        for(int j=1;j<=m+1-i;j++){
            cout<<"*";
        }
    }
}

void numberbridge(int n){
     int m =n-1;
    // 2n-1 stars
    for(int i=1;i<=2*n-1 ;i++){
        cout<<"*";
    }
    int nsp = 1;
    for(int i=1;i<=m;i++){
        // number
        int a=1;
        for(int j=1;j<=m+1-i;j++){
            cout<<a;
            a++;
        }

        // spaces 
        for(int k=1;k<=nsp;k++){
            cout<<" ";
            a++;
        }
        nsp +=2;

        // number
        for(int j=1;j<=m+1-i;j++){
            cout<<a;
            a++;
        }
    }
}

void numberspiral(int n){
    
}

int main(){
    int n;
    cout<<"no of rows: ";
    cin>>n;
    // int m;
    // cout<<"no of cols: ";
    // cin>>m;
   // solidRectangle(n,m); // function calling

    // printNumber(n);

    //starTriangle(n);

    //starTrinangleReverse(n);

    //Numbertriangle(n);

    //Oddnumbertriangle(n);
   // Alphabetsquare(n);
   // Starplus(n);
    //starcross(n);
    //Floydtriangle(n);
   // Binarytriangle(n);
    //StartriangleFlipped(n);
    //rhombus(n);
    //starpyramid(n);
    stardiamond(n);
}
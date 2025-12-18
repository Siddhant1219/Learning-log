// -- PATTERNS -- 

#include <iostream>
using namespace std;

void print(int n){
    for(int i = 0 ; i < n; i++){

        //space

        for(int j = 0 ; j < n-i-1 ; j++){

            cout << " ";
        }

        

        //star
        for(int k = 0 ; k < 2*i + 1 ; k++ ){

            cout << "*";

        }

        
        //space
        for(int z = 0 ; z < n-i-1 ; z++){

            cout << " ";
        }

        cout << endl;

    }

}    


int main() {

    int n;

    cout << "enter number of rows: ";

    cin >> n;

    print(n);


    return 0;

}
    


    

    

   
  



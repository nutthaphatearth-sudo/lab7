#include<iostream>
using namespace std;

int main(){
    int number , count_even = 0 , count_odd = 0 ;
    
    while(number != 0)
    {
        cout << "Enter an integer :" ;
        cin >>  number ;
        if(number%2 == 0 )
        {
            count_even++ ;
            if(number == 0)
            {
                count_even = count_even - 1 ;
            }
        }
        else
        {
            count_odd++ ;
        }
    }
    
    cout << "#Even numbers = " << count_even << "\n" ;
    cout << "#Odd numbers = " << count_odd ;
    return 0;
}
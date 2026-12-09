#include <iostream>
#include <vector>
using namespace std;
int blindage(){
   vector<int>entiers;
   do{
   for(auto&elem : entiers){
    cout << "Enter an integer"<<endl;
    cin >> elem; 
   }
   if(cin.fail()){
    cin.clear();
    cin.ignore(1000,'\n');
   }
   }while()

}

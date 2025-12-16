#include <iostream>



using namespace std;



void Menu() {
 // declared function does not return bc of void
       
        cout <<   "Menu options"  << endl;
        cout << "1. Add Income" << endl;
        cout << "2. Add Expense" << endl;
        cout << "3. View Balance" << endl;
        cout << "4. Exit" << endl;


};





       
   
    


    
    


int main () {
int userInput; 
bool keepRunning = true; // this makes it that the menu options keep running
int _Expense;
int _Income; 
int _Balance = _Income - _Expense;





  while(keepRunning) { // the loop first happens then menu then user input
    Menu(); // called it back in main()
    _Balance = _Income - _Expense;

    cin >> userInput;

    switch(userInput) { // the condition inside the switch statement 

    case 1 :

    
    cout << "Add income:";
    cin >> _Income;
   
    

    
  

     break;

     case 2 : 
   
     cout << "Add Expense:";
     cin >> _Expense;
     
    

     break; // after each choice it breaks out and restarts back to the menu

     case 3 :
   
     cout << "View Balance:"; 
     _Balance = _Income + _Expense; 
     cout << _Balance;
     

    

     break; 

     case 4:

     keepRunning = false; // setting this to false would end the program.

     cout << "Exit" ; 

     break;


     default:

     keepRunning = true;

     cout << "Error! please select one of the choices:" << endl;


   }

  

 
   


  
 


   
    

  
  }

  


   
   


    return 0; 
}
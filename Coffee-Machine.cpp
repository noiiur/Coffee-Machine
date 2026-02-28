#include <iostream>
using namespace std;

int const NUM_OF_DRINKS = 50; 
int const LATTE_PRICE = 5;
int const CAPPUCCINO_PRICE = 5;
int const BLACK_COFFEE_PRICE = 2;
int const HOT_CHOCOLATE_PRICE = 3;
int const ADMIN_PASSWORD = 1234;

int main() {
   
int drinkCount[4] = {NUM_OF_DRINKS, NUM_OF_DRINKS, NUM_OF_DRINKS, NUM_OF_DRINKS};
int drinkSales[4] = {0,0,0,0};
int drinkPrice[4] = { LATTE_PRICE, CAPPUCCINO_PRICE, BLACK_COFFEE_PRICE, HOT_CHOCOLATE_PRICE};
int drinkTotal[4] = { 0, 0, 0,0};

// var
int cashRegister = 0;
int usersSelection;
int payment = 0;
int password;
bool shutdown = false;
bool insufficient;
int extrapayment =0;
int money;


    while ((drinkCount[0] > 0 || drinkCount[1] > 0) && (drinkCount[2] > 0 || drinkCount[3] > 0)) 
	{
    	cout << endl;
    	cout << "-------------------------------------------------------------"<< endl;
        cout << "( the best vending machine)// What would you like today?\n";
        cout << "\nMenu                              Price"<< endl;
        cout << "*-----------------------------------------------------*" << endl;
        cout << "press 1 for a latte -                $" << LATTE_PRICE << endl;
        cout << "press 2 for a cappuccino -           $" << CAPPUCCINO_PRICE << endl;
        cout << "press 3 for a black coffee -         $" << BLACK_COFFEE_PRICE << endl;
        cout << "press 4 for a hot chocolate -        $" << HOT_CHOCOLATE_PRICE << endl;
        cout << "press 5 to exit and take your changes -  "<< endl;
        cout << "press 6 to print a report(ADMAINS ONLY!) -  "<< endl;
        cout << "press 0 to shutdown the machine(ADMAINS ONLY!) -  "<< endl;
        cout << "------------------------------------------------------"<< endl; 
        
        cin >> usersSelection;

    


        switch (usersSelection) 
		{
            case 1: 
			{
				if (cashRegister>0 && cashRegister==drinkPrice[0]){
                    cout << "Thank you. take your delicious latte and have a nice day!" << endl;
                    drinkSales[0]++;
                    drinkCount[0]--;
                    drinkTotal[0] = drinkTotal[0] + 5;
 }
               else if (cashRegister<drinkPrice[0]){
                    cout << "Please enter the price $" << drinkPrice[0]-cashRegister << " to get your delicious latte " << endl;
                    cin >> money;
	                cout << "Thank you. take your delicious latte and have a nice day!" << endl;
                    drinkSales[0]++;
                    drinkCount[0]--;
                    drinkTotal[0] = drinkTotal[0] + 5;
 }
                else {
				
                    cout << "Thank you. take your delicious latte and have a nice day!" << endl;
                    cout << cashRegister-drinkPrice[0]<<"excess money from the remaining amount"<<endl;
                    drinkSales[0]++;
                    drinkCount[0]--;
                    drinkTotal[0] = drinkTotal[0] + 5;
                }
            //	if ( cashRegister >= drinkCount[0] )
			//	{
				
            //	cout << "Thank you. take your delicious latte and have a nice day!" << endl ;
				
                   // drinkSales[0]++;
                 //   drinkCount[0]--;
                 //   drinkTotal[0] = drinkTotal[0] + 5;
                    
                //    cout <<"your change: $" << money - drinkPrice[0] << endl;
                 //   cashRegister = money - drinkPrice[0]; 
      //  }
            	
                if (drinkCount[0] == 0) 
				{
                    cout << "we are out of Latte ." << endl;
                    break;
                }

                cout << "Please enter the price $" << drinkPrice[0] << " to get your delicious latte " << endl;
                cin >> money;

                if (money == drinkPrice[0]) 
				{
                    cout << "Thank you. take your delicious latte and have a nice day!" << endl;
                    
                    drinkSales[0]++;
                    drinkCount[0]--;
                    drinkTotal[0] = drinkTotal[0]+ 5;
                    
                    cout <<"There is no change: $" << money - drinkPrice[0] << endl;
                    cashRegister = money - drinkPrice[0]; 
                   
                } 
				if (money > drinkPrice[0]) 
				{
                    cout << "Thank you. take your delicious latte and have a nice day!" << endl ;
				
                    drinkSales[0]++;
                    drinkCount[0]--;
                    drinkTotal[0] = drinkTotal[0]+ 5;
                    
                    cout <<"And do not forget your change:$" << money - drinkPrice[0] << endl;
                    cashRegister = money - drinkPrice[0]; 
                   
                  
                } 
				 while (money < drinkPrice[0]) 
				 {
                    cout << "Please enter the price $" << drinkPrice[0] - money << "more to get your delicious latte!" << endl;
                    cin  >> extrapayment;
	   	            extrapayment = money + extrapayment; 
	   	            
	   	            if (extrapayment == drinkPrice[0])
					{
					   
	   	          cout << "Thank you. take your delicious latte and have a nice day!" << endl ;
				  cout <<"And do not forget your change: $" << extrapayment - drinkPrice[0] << endl;
				  
				    drinkSales[0]++;
                    drinkCount[0]--;
                    drinkTotal[0] = drinkTotal[0]+ 5;
                    
                    cashRegister = (extrapayment+money) - drinkPrice[0]; 
                    }
                    
                    else if (extrapayment > drinkPrice[0])
					{
                    	 cout << "Thank you. take your delicious latte and have a nice day!" << endl ;
				         cout <<"And do not forget your change: $" << extrapayment - drinkPrice[0] << endl;
				  
				    drinkSales[0]++;
                    drinkCount[0]--;
                    drinkTotal[0] = drinkTotal[0]+ 5;
                    
                    cashRegister = (extrapayment+money) - drinkPrice[0];
                    	
					}
                    else 
                    cout << "Please enter $" << money - drinkPrice[0] << "more to get your delicious latte!" << endl;
                    cin  >> extrapayment;
	   	            extrapayment = money + extrapayment; 
				  
				  
				  
                }
                break;
            }
            case 2: 
			{
                 if (drinkCount[1] == 0) 
				 {
                    cout << "we are out of cappuccino ." << endl;
                    break;
                }

                cout << "Please enter the price $" << drinkPrice[1] << " to get your delicious cappuccino " << endl;
                cin >> money;

                if (money == drinkPrice[1]) 
				{
                    cout << "Thank you. take your delicious cappuccino and have a nice day!" << endl;
                    cout <<"There is no change: $" << money - drinkPrice[1] << endl;
                    drinkSales[1]++;
                    drinkCount[1]--;
                    drinkTotal[1] = drinkTotal[1]+ 5;
                    
                } 
				else if (money > drinkPrice[1]) 
				{
                    cout << "Thank you. take your delicious  cappuccino and have a nice day!" << endl ;
					cout <<"And do not forget your change: $" << money - drinkPrice[1] << endl;
                    drinkSales[1]++;
                    drinkCount[1]--;
                    drinkTotal[1] = drinkTotal[1]+ 5;
                    
                } 
				else 
				{
                    cout << "Please enter $" << money - drinkPrice[1] << "more to get your delicious cappuccino!" << endl;
                    cin  >> extrapayment;
	   	  
	   	        extrapayment = money + extrapayment; 
	   	          cout << "Thank you. take your delicious cappuccino and have a nice day!" << endl ;
				  cout <<"your change: $" << extrapayment - drinkPrice[1] << endl;
                }
                break;
            }
            case 4: 
			{
            	if ( cashRegister >= drinkCount[3] )
				{
				
            	cout << "Thank you. take your delicious hot chocolate and have a nice day!" << endl ;
				
                    drinkSales[3]++;
                    drinkCount[3]--;
                    drinkTotal[3] = drinkTotal[3] + 4;
                    
                    cout <<"your change: $" << money - drinkPrice[3] << endl;
                    cashRegister = money - drinkPrice[3]; 
        }
            	
                if (drinkCount[3] == 0) 
				{
                    cout << "we are out of Latte ." << endl;
                    break;
                }

                cout << "Please enter the price $" << drinkPrice[3] << " to get your delicious hot chocolate " << endl;
                cin >> money;

                if (money == drinkPrice[3]) 
				{
                    cout << "Thank you. take your delicious latte and have a nice day!" << endl;
                    
                    drinkSales[3]++;
                    drinkCount[3]--;
                    drinkTotal[3] = drinkTotal[3]+ 3;
                    
                    cout <<"There is no change: $" << money - drinkPrice[3] << endl;
                    cashRegister = money - drinkPrice[3]; 
                   
                } 
				if (money > drinkPrice[3]) 
				{
                    cout << "Thank you. take your delicious hot chocolate and have a nice day!" << endl ;
				
                    drinkSales[3]++;
                    drinkCount[3]--;
                    drinkTotal[3] = drinkTotal[3]+ 3;
                    
                    cout <<"And do not forget your change: $" << money - drinkPrice[3] << endl;
                    cashRegister = money - drinkPrice[3]; 
                   
                  
                } 
				 while (money < drinkPrice[3]) 
				 {
                    cout << "Please enter $" << drinkPrice[3] - money << "more to get your delicious latte!" << endl;
                    cin  >> extrapayment;
	   	            extrapayment = money + extrapayment; 
	   	            
	   	            if (extrapayment == drinkPrice[3])
				    {
					   
	   	          cout << "Thank you. take your delicious latte and have a nice day!" << endl ;
				  cout <<"your change: $" << extrapayment - drinkPrice[3] << endl;
				  
				    drinkSales[3]++;
                    drinkCount[3]--;
                    drinkTotal[3] = drinkTotal[3]+ 4;
                    
                    cashRegister = (extrapayment+money) - drinkPrice[3]; 
                    }
                    
                    else if (extrapayment > drinkPrice[3])
					{
                    	 cout << "Thank you. take your delicious latte and have a nice day!" << endl ;
				         cout <<"your change: $" << extrapayment - drinkPrice[3] << endl;
				  
				    drinkSales[3]++;
                    drinkCount[3]--;
                    drinkTotal[3] = drinkTotal[3]+ 4;
                    
                    cashRegister = (extrapayment+money) - drinkPrice[0];
                    	
					}
                    else 
                    cout << "Please enter $" << money - drinkPrice[3] << "more to get your delicious latte!" << endl;
                    cin  >> extrapayment;
	   	            extrapayment = money + extrapayment; 
				  
				  
				  
                }
                break;
            case 6 : 
			{
            	cout << "inter the password : " ;
            	cin >> password ;
            	
            	if (password == ADMIN_PASSWORD)
                  cout << "=============the report============" << endl; 
                  cout << "latte sold: " << drinkSales[0] <<  " for total " << drinkTotal[0] <<endl;
                  cout << "cappuccino sold: " << drinkSales[1] <<  " for total " << drinkTotal[1] <<endl;
                  cout << "black coffee sold: " << drinkSales[2] << " for total " << drinkTotal[2] << endl;
                  cout << "hot chocolate sold: " << drinkSales[3] <<  " for total " << drinkTotal[3] <<endl;
                  
                  
                  cout << "total cash left " << cashRegister << endl;
                  cout << "amount of sells" <<drinkTotal[0] +drinkTotal[1] +drinkTotal[2] +drinkTotal[3] << endl;
                  cout << "=============end. have a nice day ^^======" << endl;
                  break;
		    }
            default:
                cout << shutdown  << endl;
                break;
        }
     
    } 

    cout << "we are out of drinks right now ." << endl;
   }
    return 0;
}


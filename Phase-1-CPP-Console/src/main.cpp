#include<iostream>
using  namespace std ;



//menu function decarlation

void menu();

//userChoice  function


int userChoice();








int main (){

///Menu call  for display

  menu();

//user  choice function call
int UserSelectChoice;
UserSelectChoice =  userChoice();

if(UserSelectChoice ==7){

	string againmenuOpen;

	cout<<"You want to open the  Menu again (Yes || No)";

	cin>>againmenuOpen;

	if(againmenuOpen =="Yes" || againmenuOpen == "Y" ||againmenuOpen =="yes" || againmenuOpen == "y" ){
		menu();
		userChoice();
	}
	
	
}




	
	return 0 ;
}


///menu function inatlation

void menu(){

	cout<<"========================================"<<endl<<endl;
	cout<<"               JUNI HOSPITAL            "<<endl;
	cout<<"         HOSPITAL MANAGEMENT SYSTEM     "<<endl<<endl;
	cout<<"========================================"<<endl<<endl<<endl;
    cout<<"1. Patient Management"<<endl;
    cout<<"2. Doctor Management"<<endl;
    cout<<"3. Appointment Management"<<endl;
    cout<<"4. Medical Records"<<endl;
    cout<<"5. Billing Management"<<endl;
    cout<<"6. Reports"<<endl;
    cout<<"7. Exit"<<endl<<endl<<endl;
	
	cout<<"========================================"<<endl<<endl<<endl;
	
	cout<<"Enter Your Choice:"<<endl;


}



///userChoice Fucntion intailzation

int userChoice(){

	string AgainUseChoice;
do{


	
	int choice ;


	cin>>choice;

	cout<<"Enter your Choice : "<<choice<<endl<<endl;
///check user  want to use the  menu option again or not


	if(choice == 1){

		cout<<"Thanks for Selecting !"<<endl;
		cout<<"Patient Management"<<endl;

		AgainUseChoice ="Yes";

		return choice;
	}
	
	else if(choice == 2){

		cout<<"Thanks for Selecting !"<<endl;
		cout<<" Doctor Management"<<endl;
		
		AgainUseChoice ="Yes";
		
		return choice;
	}
	else if(choice == 3){

		cout<<"Thanks for Selecting !"<<endl;
		cout<<"Appointment Management"<<endl;
		
		
		AgainUseChoice ="Yes";

		return choice;
	}
	else if(choice == 4){

		cout<<"Thanks for Selecting !"<<endl;
		cout<<"Medical Records"<<endl;

		
		AgainUseChoice ="Yes";
		
		return choice;
	}
	else if(choice == 5){

		cout<<"Thanks for Selecting !"<<endl;
		cout<<"Billing Management"<<endl;


		
		AgainUseChoice ="Yes";
		
		return choice;
	}
	else if(choice == 6){

		cout<<"Thanks for Selecting !"<<endl;
		cout<<"Reports"<<endl;

		
		AgainUseChoice ="Yes";
		
		return choice;
	}
	else if(choice == 7){

		
		cout<<"Thank You for Visiting Juni Hospital!"<<endl;
		
 
		AgainUseChoice ="Yes";

		return choice;
	}
	
	
	
	else{
		
		cout<<" Invalid Choice!"<<endl;
		cout<<"You want to Use Again Menu Options"<<endl;

		cout<<"Yes >>> For use Again"<<endl;
	   cout<<"No  >>> For use Not Again"<<endl;
	
	// getline(cin , AgainUseChoice);

	
		
	};

	 cin>>AgainUseChoice;

	cout<<"User Enter Option For Again Use : "<<AgainUseChoice<<endl;

	
		
	if(AgainUseChoice  == "Yes" || AgainUseChoice == "Y"  || AgainUseChoice == "yes" || AgainUseChoice == "y"){
   
		 menu();
	}
	
	


	

}while(AgainUseChoice  == "Yes" || AgainUseChoice == "Y"  || AgainUseChoice == "yes" || AgainUseChoice == "y");
};
#include <iostream>
#include <iomanip>

using namespace std;

void displayMenu(string name) {
  cout << "HELLO " << name << "!" << endl;
  cout << endl;
  cout << "SELECT YOUR STUDIO SIZE OPTION" << endl;
  cout << "---------------------------------------" << endl;
  cout << "||                                   ||" << endl;
  cout << "||     1) SMALL          (RM 40)     ||" << endl;
  cout << "||                                   ||" << endl;
  cout << "||     2) MEDIUM         (RM 50)     ||" << endl;
  cout << "||                                   ||" << endl;
  cout << "---------------------------------------" << endl;
}

void calcTotal(int price, int hours, float equipment) {
	float inTotal, discount, finTotal, tax, gTotal;
	if (hours >= 10) {
		inTotal = (price*hours)+equipment;
		discount = 0.1*inTotal;
		finTotal = inTotal-discount;
	}
	else {
		discount = 0;
		finTotal = (price*hours)+equipment;
	}
	tax = finTotal*0.08;
	gTotal = finTotal+tax;
	cout << endl;
	cout << "--------------------------------------------------------------------" << endl;
	cout << endl;
	cout << "***************************************" << endl;
	cout << "*************** RECEIPT ***************" << endl;
	cout << "***************************************" << endl;
	cout << "**                                   **" << endl;
	cout << "**                                   **" << endl;
	cout << "**     DURATION   :     " << setw(2) << hours << (hours == 1 ? "    HOUR   **" : "   HOURS   **") << endl;
	cout << "**     DISCOUNT   :     RM" << setw(8) << fixed << setprecision(2) << discount << "   **"<< endl;
	cout << "**     TOTAL PRICE:     RM" << setw(8) << fixed << setprecision(2) << finTotal << "   **"<< endl;
	cout << "**     GOV TAX    :     RM" << setw(8) << fixed << setprecision(2) << tax << "   **"<< endl;
	cout << "**                      ----------   **" << endl;
	cout << "**     GRAND TOTAL:     RM" << setw(8) << fixed << setprecision(2) << gTotal << "   **"<< endl;
	cout << "**                                   **" << endl;
	cout << "**                                   **" << endl;
	cout << "***************************************" << endl;
	cout << "**                                   **" << endl;
	cout << "**                                   **" << endl;
	cout << "**       *THANK YOU VERY MUCH*       **" << endl;
	cout << "**                                   **" << endl;
	cout << "**                                   **" << endl;
	cout << "***************************************" << endl;
}

void addequipment(float &equipment) {

  int optionFeatures;
  
  cout << "EXTRA FEATURES OPTION: " << endl;
  cout << "---------------------------------------" << endl;
  cout << "||                                   ||" << endl;
  cout << "||     1) FOG MACHINE (RM 10.00)     ||" << endl;
  cout << "||                                   ||" << endl;
  cout << "||     2) DISCO LIGHT (RM 15.00)     ||" << endl;
  cout << "||                                   ||" << endl;
  cout << "||     3) BOTH        (RM 23.50)     ||" << endl;
  cout << "||                                   ||" << endl;
  cout << "---------------------------------------" << endl;
  cout << "SELECT THE EQUIPMENT YOU'D LIKE TO ADD: ";
  cin >> optionFeatures;

  while (optionFeatures != 1 && optionFeatures != 2 && optionFeatures != 3) {
  	cout << endl;
    cout << "--------------------------------------------------------------------" << endl;
    cout << endl;
    cout << "PLEASE ENTER A VALID OPTION!" << endl;
    cout << "SELECT THE EQUIPMENT YOU'D LIKE TO ADD: ";
    cin >> optionFeatures;
  }
  
  if (optionFeatures == 1) {
  		equipment = 10;
  } else if (optionFeatures == 2) {
        equipment = 15;
  } else if (optionFeatures == 3) {
        equipment = 23.50;
  }
}

// Function for option
void selectOption(int &price) {
  int option;
  cout << "ENTER YOUR STUDIO SIZE OPTION: ";
  cin >> option;
  cout << endl;
  cout << "--------------------------------------------------------------------" << endl;

  while (option != 1 && option != 2) {
  	cout << endl;
    cout << "PLEASE ENTER VALID OPTION!" << endl;
    cout << "ENTER YOUR STUDIO SIZE OPTION: ";
    cin >> option;
  }
  
  if (option == 1) {
    price = 40;
  } else if (option == 2) {
    price = 50;
  }
}

int main() {
  int hours, price;
  float equipment = 0;
  char choice, addstuff;
  
    string name;

    cout << "WELCOME TO 24/7 BANDSPACE JAMMING STUDIO - WHERE MUSIC NEVER SLEEPS!" << endl;
    cout << "--------------------------------------------------------------------" << endl;
    cout << "PLEASE ENTER YOU NAME, SIR/MISS: ";
    getline(cin, name);
    cout << endl;

    do {
    	
      equipment = 0;

      displayMenu(name);

      selectOption(price);
      
      cout << endl;
      cout << "**GET 10% OFF FOR LOYALTY WHEN BOOKING UP TO 10 HOURS**" << endl;
      cout << endl;
      cout << endl;
      cout << endl;
      cout << "HOW MANY HOURS WOULD YOU LIKE TO BOOK? (MAX 99 HOURS) : ";
      cin >> hours;
      while (hours <= 0 || hours > 99) {
      		cout << "\nPLEASE ENTER AGAIN, HOW MANY HOURS YOU WOULD LIKE TO BOOK? : ";
      		cin >> hours;
      }
	  cout << endl;
      cout << "--------------------------------------------------------------------" << endl;
      cout << endl;
      cout << "WOULD YOU LIKE TO ADD EXTRA FEATURES (Y/N): ";
      cin >> addstuff;

      if (addstuff == 'y' || addstuff == 'Y') {
        addequipment(equipment);
      }

      else if (addstuff == 'n' || addstuff == 'N') {
        cout << endl;
      }

      while (addstuff != 'y' && addstuff != 'Y' && addstuff != 'n' && addstuff != 'N') {
      	cout << "--------------------------------------------------------------------" << endl;
        cout << "PLEASE ENTER VALID OPTION!" << endl;
        cout << "WOULD YOU LIKE TO ADD EXTRA FEATURES (Y/N): ";
        cin >> addstuff;
      }
      
      calcTotal(price, hours, equipment);
      cout << endl;
      cout << "--------------------------------------------------------------------" << endl;
      cout << endl;
      cout << "DO YOU WANT TO MAKE ANOTHER BOOKING? (Y/N): ";
      cin >> choice;

    } while (choice == 'y' || choice == 'Y');
    
    cout << endl;
    cout << "--------------------------------------------------------------------" << endl;
    cout << endl;
    cout << "THANK YOU FOR USING OUR SERVICE!";
    cout << endl;
  
  return 0;
}

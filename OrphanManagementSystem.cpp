#include <fstream>
#include <string>
#include <limits>
#include <iostream>
#include <iomanip>
using namespace std;

// Function to manage personal information

void clearInput(){
	cout << endl ;
	cerr << "Invalid Input ! Please try again\n" ;
	cerr << "Enter ";
	cin.clear();
	
	cin.ignore( numeric_limits<streamsize>::max() , '\n' );						
	}
	
void personInfo() {

    const int MAX_PERSONS = 100; // Maximum number of persons
    string name[MAX_PERSONS];    // Array to store persons' names
    int age[MAX_PERSONS];        // Array to store persons' ages
    char gender[MAX_PERSONS];    // Array to store persons' genders
    int numPersons = 0;          // Current number of persons

    // Read records from file if it exists
    ifstream inFile("Persons.txt");
    if (inFile.is_open()) {
        int index;
        while (inFile >> index >> name[numPersons] >> age[numPersons] >> gender[numPersons]) {
            numPersons++;
        }
        inFile.close();
        std::cout <<setw(3)<<" "<< "Records read from file successfully." << endl;
    } else {
        std::cout <<setw(3)<<" "<< "No previous records found." << endl;
    }

    system("CLS");

    // Menu for personal information management
    std::cout <<setw(40)<<" "<< "--------------------------------------" << endl;
    std::cout <<setw(40)<<" "<< "   Personal Information Management" << endl;
    std::cout <<setw(40)<<" "<< "--------------------------------------" << endl;
    std::cout <<setw(3)<<" "<< "1. Add Person" << endl;
    std::cout <<setw(3)<<" "<< "2. Display All Persons" << endl;
    std::cout <<setw(3)<<" "<< "3. Exit" << endl;
	
    ofstream outFile("Persons.txt");

    int choice;
    do {
        std::cout <<setw(3)<<" "<< "Enter your choice: ";
        cin >> choice;
        while(cin.fail()){
	    	if(cin.fail()){
	    	clearInput();
			cin >> choice;	
			}
			if(!cin.fail()){
				break;
			}
		}
        switch(choice) {
            case 1:
                if (numPersons < MAX_PERSONS) {
                    // Add person
                    std::cout <<setw(3)<<" "<< "Enter name: ";
                    cin >> name[numPersons];
                    std::cout <<setw(3)<<" "<< "Enter age: ";
                    cin >> age[numPersons];
                    std::cout <<setw(3)<<" "<< "Enter gender (M/F): ";
                    cin >> gender[numPersons];
                    numPersons++;
                    std::cout << endl <<setw(2)<<" "<< "Person added successfully." << endl;
                } else {
                    std::cout <<setw(3)<<" "<<"Maximum number of persons reached." << endl;
                }
                break;
            case 2:
                // Display all persons
                if (numPersons == 0) {
                    std::cout <<setw(3)<<" "<< "No persons to display." << endl;
                } else {
                    std::cout <<setw(3)<<" "<< "List of Persons:" << endl;
                    std::cout <<setw(2)<< "" << "Sr."<<setw(4)<<" "<<"Name"<<setw(5)<<" "<<"\tAge"<<setw(5)<<" "<<"\tGender"<<endl;
                    for (int i = 0; i < numPersons; i++) {
        			 std::cout << setw(2) << "" << i + 1 << "."
                               << std::setw(3) << "" << std::setw(7) << name[i]
                  			   << std::setw(10) << "" << std::setw(3) << age[i]
                               << std::setw(10) << "" << std::setw(4) << gender[i] << endl;
    				}
                }
                break;
            case 3:
                // Save records to file
                if (outFile.is_open()) {
                    for (int i = 0; i < numPersons; i++) {
                        outFile << i + 1 << "\t" << name[i] << "\t"<<setw(3)<<" " << age[i] << "\t"<<setw(3)<<" " << gender[i] << endl;
                    }
                    outFile.close();
                    std::cout <<setw(3)<<" "<< "Records saved to file successfully." << endl;
                } else {
                    std::cout <<setw(3)<<" "<< "Unable to open file for saving records." << endl;
                }
                std::cout <<setw(3)<<" "<< "Exiting Personal Information Management." << endl;
                break;
            default:
                std::cout <<setw(3)<<" "<< "Invalid choice. Please try again." << endl;
        }
    } while (choice != 3);
}

// Function to manage donation information
void donationInfo() {

    const int MAX_DONATIONS = 100; // Maximum number of persons
    string donorName[MAX_DONATIONS];    // Array to store donors' names
    double amount[MAX_DONATIONS];        // Array to store persons' ages
    string date[MAX_DONATIONS];    // Array to store persons' genders
    int numDonations = 0;          // Current number of Donations

    // Read records from file if it exists
    ifstream inFile("Donations.txt");
    if (inFile.is_open()) {
        int index;
        while (inFile >> index >> donorName[numDonations] >> amount[numDonations] >> date[numDonations]) {
            numDonations++;
        }
        inFile.close();
        std::cout <<setw(3)<<" "<< "Records read from file successfully." << endl;
    }
    else {
        std::cout <<setw(3)<<" "<< "No previous records found." << endl;
    }

    system("CLS");

    // Menu for donation management
    std::cout <<setw(40)<<" "<< "--------------------------------------" << endl;
    std::cout <<setw(40)<<" "<< "         Donation Management" << endl;
    std::cout <<setw(40)<<" "<< "--------------------------------------" << endl;
    std::cout <<setw(3)<<" "<< "1. Add Donation" << endl;
    std::cout <<setw(3)<<" "<< "2. Display All Donations" << endl;
    std::cout <<setw(3)<<" "<< "3. Exit" << endl;

    ofstream outFile("Donations.txt");

    int choice;
    do {
        std::cout <<setw(3)<<" "<< "Enter your choice: ";
        cin >> choice;
		while(cin.fail()){
	    	if(cin.fail()){
	    	clearInput();
			cin >> choice;	
			}
			if(!cin.fail()){
				break;
			}
		}
        switch (choice) {
        case 1:
            // Add donation
            if (numDonations < MAX_DONATIONS) {
                std::cout <<setw(3)<<" "<< "Enter donor name: ";
                cin >> donorName[numDonations];
                std::cout <<setw(3)<<" "<< "Enter donation amount: ";
                cin >> amount[numDonations];
                std::cout <<setw(3)<<" "<< "Enter donation date (YYYY-MM-DD): ";
                cin >> date[numDonations];
                numDonations++;
                std::cout <<setw(3)<<" "<< "Donation added successfully." << endl;
            }
            else {
                std::cout <<setw(3)<<" "<< "Maximum number of donations reached." << endl;
            }
            break;
        case 2:
            // Display all donations
            if (numDonations == 0) {
                std::cout <<setw(3)<<" "<< "No donations to display." << endl;
            }
            else {
                std::cout <<setw(3)<<" "<<"List of Donations:" << endl;
                std::cout <<setw(2)<< "" << "Sr."<<setw(4)<<" "<<"Donor Name"<<setw(5)<<" "<<"\tAmount"<<setw(5)<<" "<<"\tDate"<<endl;
                    for (int i = 0; i < numDonations; i++) {
        			 	  cout << setw(2) << "" << i + 1 << "."
                               << setw(4) << "" << setw(7) << donorName[i]
                  			   << setw(13) << "" << setw(6) << amount[i]
                               << setw(14) << "" << setw(5) << date[i] << endl;
    				}
//                for (int i = 0; i < numDonations; i++) {
//                    std::cout <<setw(3)<<" "<< i + 1 << ".\tDonor Name: " << donorName[i] << "\tAmount: " << amount[i] << "\tDate: " << date[i] << endl;
//                }
            }
            break;
        case 3:
            // Save records to file
            if (outFile.is_open()) {
                for (int i = 0; i < numDonations; i++) {
                    outFile << i + 1 << "\t" << donorName[i] << "\t" << amount[i] << "\t" << date[i] << endl;
                }
                outFile.close();
                std::cout << "Records saved to file successfully." << endl;
            }
            else {
                std::cout << "Unable to open file for saving records." << endl;
            }
            // Exit
            std::cout << "Exiting Donation Management." << endl;
            break;
        default:
            std::cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 3);
}

// Function to manage inventory information
void inventoryManagement() {


    const int MAX_ITEMS = 100; // Maximum number of inventory items
    string itemName[MAX_ITEMS]; // Array to store inventory items
    int quantity[MAX_ITEMS]; // Array to store inventory items
    float price[MAX_ITEMS]; // Array to store inventory items
    int numItems = 0; // Current number of inventory items

    // Read records from file if it exists
    ifstream inFile("Inventory.txt");
    if (inFile.is_open()) {
        int index;
        while (inFile >> index >> itemName[numItems] >> quantity[numItems] >> price[numItems]) {
            numItems++;
        }
        inFile.close();
        std::cout <<setw(3)<<""<< "Records read from file successfully." << endl;
    }
    else {
        std::cout <<setw(3)<<""<< "No previous records found." << endl;
    }

    system("CLS");

    // Menu for inventory management
    cout <<setw(40)<<" "<< "--------------------------------------" << endl;
    std::cout <<setw(40)<<" "<<"         Inventory Management" << endl;
    cout <<setw(40)<<" "<< "--------------------------------------" << endl;
    std::cout <<setw(3)<<" "<< "1. Add Item" << endl;
    std::cout <<setw(3)<<" "<< "2. Update Item" << endl;
    std::cout <<setw(3)<<" "<< "3. Remove Item" << endl;
    std::cout <<setw(3)<<" "<< "4. Display All Items" << endl;
    std::cout <<setw(3)<<" "<< "5. Exit" << endl;

    ofstream outFile("Inventory.txt");


    int choice;
    do {
        std::cout <<setw(3)<<""<< "Enter your choice: ";
        cin >> choice;
        while(cin.fail()){
	    	if(cin.fail()){
	    	clearInput();
			cin >> choice;	
			}
			if(!cin.fail()){
				break;
			}
		}
        cout<<endl;

        switch (choice) {
        case 1:
            // Add item
            if (numItems < MAX_ITEMS) {
                std::cout <<setw(3)<<""<< "Enter item name: ";
                cin >> itemName[numItems];
                std::cout <<setw(3)<<""<< "Enter item quantity: ";
                cin >> quantity[numItems];
                std::cout <<setw(3)<<""<< "Enter item price: ";
                cin >> price[numItems];
                numItems++;
                std::cout <<setw(3)<<""<< "Item added successfully." << endl;
                cout<<endl;
            }
            else {
                std::cout <<setw(3)<<""<< "Maximum number of items reached." << endl;
            }
            break;
        case 2:
            // Update item
            if (numItems == 0) {
                std::cout <<setw(3)<<""<< "\n\nNo items in inventory." << endl;
            }
            else {
                std::cout <<setw(3)<<""<< "  Inventory Items\n" << endl;
                std::cout <<setw(2)<< "" << "Sr."<<setw(4)<<" "<<"Item Name"<<setw(5)<<" "<<"\tQuantity"<<setw(5)<<" "<<"\t   Price"<<endl<<endl;
                    for (int i = 0; i < numItems ; i++) {
        			 	  cout << setw(2) << "" << i + 1 << "."
                               << setw(4) << "" << setw(7) << itemName[i]
                  			   << setw(10)<< "" << setw(6) << quantity[i]
                               << setw(14) << "" << setw(5) << price[i] << endl;
    				}
//                for (int i = 0; i < numItems; i++) {
//                    std::cout << i+1 << ".\tItem Name: " << itemName[i] << "\tQuantity: " << quantity[i] << "\tPrice: $" << price[i] << endl;
//                }
            }

            if (numItems == 0) {
                cout <<setw(3)<<""<< "\nNo items in inventory." << endl;
            }
            else {
                cout <<setw(3)<< "" << "\n  Enter the index of the item to update: ";
                int index;
                cin >> index;
                if (index >= 1 && index <= numItems) {
                    char response;
                    cout <<endl<<setw(3)<<""<< "1 record found." << endl << "Are you looking for " << itemName[index - 1]<< "?(Y/N) --> ";
                    cin >> response;
                    if (response == 'y' || response == 'Y'){
                    	cout <<endl<<setw(3)<<""<< "Enter item name: ";
            		    cin >> itemName[index-1];
                        cout <<endl<<setw(3)<<""<< "Enter new quantity for item: ";
                        cin >> quantity[index - 1];
                        cout <<endl<<setw(3)<<""<< "Enter new price for item: ";
                        cin >> price[index - 1];
                        cout <<endl<<setw(3)<<""<< "Item updated successfully." << endl;
                        cout<<endl;
                    }
                }
                else {
                    cout <<setw(3)<<""<< "Invalid index. Please try again." << endl;
                }
            }
            break;
        case 3:
            // Remove item
            if (numItems == 0) {
                std::cout <<setw(3)<<""<< "No items in inventory." << endl;
            }
            else {
                std::cout <<setw(3)<<""<< "  Inventory Items:" << endl;
                std::cout <<setw(2)<< "" << "Sr."<<setw(4)<<" "<<"Item Name"<<setw(5)<<" "<<"\tQuantity"<<setw(5)<<" "<<"\t   Price"<<endl;
                    for (int i = 0; i < numItems ; i++) {
        			 	   cout << setw(2) << "" << i + 1 << "."
                               << setw(4) << "" << setw(7) << itemName[i]
                  			   << setw(10)<< "" << setw(6) << quantity[i]
                               << setw(14) << "" << setw(5) << price[i] << endl;
    				}
//                for (int i = 0; i < numItems; i++) {
//                    std::cout << i + 1 << ".\tItem Name: " << itemName[i] << "\tQuantity: " << quantity[i] << "\tPrice: $" << price[i] << endl;
//                }
            }

            if (numItems == 0) {
                cout <<setw(3)<<""<< "No items in inventory." << endl;
            }else{
                cout <<setw(3)<<""<< "Enter the index of the item to remove: ";
                int index;
                cin >> index;
                if (index >= 1 && index <= numItems) {
                    for (int i = index - 1; i < numItems - 1; i++) {
                        itemName[i] = itemName[i + 1];
                        quantity[i] = quantity[i + 1];
                        price[i] = price[i + 1];
                    }
                    numItems--;
                    cout <<setw(3)<<""<< "Item removed successfully." << endl;
                }
                else {
                    cout << "Invalid index. Please try again." << endl;
                }
            }
            break;
        case 4:
            // Display all items
            if (numItems == 0) {
                cout <<setw(3)<<""<< "No items in inventory." << endl;
            }
            else {
            	cout<<endl;
                std::cout <<setw(3)<<""<< "  Inventory Items\n" << endl;
                std::cout <<setw(2)<< "" << "Sr."<<setw(4)<<" "<<"Item Name"<<setw(5)<<" "<<"\tQuantity"<<setw(5)<<" "<<"\t   Price"<<endl;
                    for (int i = 0; i < numItems ; i++) {
        			 	   cout << setw(2) << "" << i + 1 << "."
                               << setw(4) << "" << setw(7) << itemName[i]
                  			   << setw(10)<< "" << setw(6) << quantity[i]
                               << setw(14) << "" << setw(5) << price[i] << endl;
    				}
//                for (int i = 0; i < numItems; i++) {
//                    std::cout << i+1 << ".\tItem Name: " << itemName[i] << "\tQuantity: " << quantity[i] << "\tPrice: $" << price[i] << endl;
//                }
            }
            break;
        case 5:
            // Save records to file
            if (outFile.is_open()) {
                for (int i = 0; i < numItems; i++) {
                    outFile << i + 1 << "\t" << itemName[i] << "\t" << quantity[i] << "\t" << price[i] << endl;
                }
                outFile.close();
                std::cout <<setw(3)<<""<< "Records saved to file successfully." << endl;
            }
            else {
                std::cout <<setw(3)<<""<< "Unable to open file for saving records." << endl;
            }

            // Exit
            std::cout <<setw(3)<<""<< "Exiting Inventory Management." << endl;
            break;
        default:
            std::cout <<setw(3)<<""<< "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);
}

// Function to manage meal information
void mealManagement() {
    const int MAX_MEALS = 100; // Maximum number of meals
    string type[MAX_MEALS]; // Array to store meals
    string menu[MAX_MEALS]; // Array to store meals
    int quantity[MAX_MEALS]; // Array to store meals
    int numMeals = 0; // Current number of meals
	
	fstream inFile("Meals.txt");
    if(inFile.is_open()){
    	int index;
    	while(inFile  >>  index  >>  type[numMeals]  >>  menu[numMeals]  >>  quantity[numMeals] ) {
    		numMeals++;
		}
		inFile.close();
		cout <<setw(3)<<""<<"Records read from file successfully."<<endl;
	}
	else{
		cout<<setw(3)<<""<<"No previous records found."<<endl;
	}
	
	system("CLS");

    // Menu for meal management
   cout <<setw(40)<<" "<< "--------------------------------------" << endl;
    std::cout <<setw(40)<<" "<<"         Meal Management" << endl;
    cout <<setw(40)<<" "<< "--------------------------------------" << endl;
    cout <<setw(3)<<""<< "1. Add Meal" << endl;
    cout <<setw(3)<<""<< "2. Update Meal" << endl;
    cout <<setw(3)<<""<< "3. Remove Meal" << endl;
    cout <<setw(3)<<""<< "4. Display All Meals" << endl;
    cout <<setw(3)<<""<< "5. Exit" << endl;

	ofstream outFile("Meals.txt");

    int choice;
    do {
        cout <<setw(3)<<""<< "Enter your choice: ";
        cin >> choice;
        while(cin.fail()){
	    	if(cin.fail()){
	    	clearInput();
			cin >> choice;	
			}
			if(!cin.fail()){
				break;
			}
		}

        switch (choice) {
        case 1:
            // Add meal
            if (numMeals < MAX_MEALS) {
                cout <<setw(3)<<""<< "Enter meal type: ";
                cin >> type[numMeals];
                cout <<setw(3)<<""<< "Enter meal menu: ";
                cin >> menu[numMeals];
                cout <<setw(3)<<""<< "Enter meal quantity: ";
                cin >> quantity[numMeals];
                numMeals++;
                cout <<setw(3)<<""<< "Meal added successfully." << endl;
            }  
            else {
                cout <<setw(3)<<""<< "Maximum number of meals reached." << endl;
            }  
            break;
        case 2:
            // Update meal
            if (numMeals == 0) {
                cout <<setw(3)<<""<< "No meals in plan." << endl;
            }   
            else {
                cout <<setw(3)<<""<< "Meal Plan:" << endl;
                std::cout <<setw(2)<< "" << "Sr."<<setw(4)<<" "<<"Meal Type"<<setw(5)<<" "<<"\t      Menu"<<setw(5)<<" "<<"\t     Quantity"<<endl;
                    for (int i = 0; i < numMeals; i++) {
        	   		 	  cout << setw(2) << "" << i + 1 << "."
                               << setw(4) << "" << setw(7) << type[i]
                  			   << setw(13) << "" << setw(6) << menu[i]
                               << setw(14) << "" << setw(5) << quantity[i] << endl;
    		   		}
            }

            if (numMeals == 0) {
                cout <<setw(3)<<""<< "No meals in plan." << endl;
            }
            else {
                cout <<setw(3)<<""<< "Enter the index of the meal to update: ";
                int index;
                cin >> index;
                if (index >= 1 && index <= numMeals) {
                    char response;
                    cout <<setw(3)<<""<< "1 record found." << endl << "Are you looking for " << type[index - 1] << "?(Y/N) --> ";
                    cin >> response;
                    if (response == 'y' || response == 'Y') {
                    	cout <<setw(3)<<""<< "Enter meal type: ";
                		cin >> type[index - 1];
                		cout <<setw(3)<<""<< "Enter meal menu: ";
                		cin >> menu[index - 1];
                        cout <<setw(3)<<""<< "Enter new quantity for meal: ";
                        cin >> quantity[index - 1];
                        cout <<setw(3)<<""<< "Meal updated successfully." << endl;
                    }
                }
                else {
                    cout <<setw(3)<<""<<"Invalid index. Please try again." << endl;
                }
            }
            break;
        case 3:
            // Remove meal
            if (numMeals == 0) {
                cout <<setw(3)<<""<< "No meals in plan." << endl;
            }
            else {
                cout <<setw(3)<<""<< "Meal Plan:" << endl;
                std::cout <<setw(2)<< "" << "Sr."<<setw(4)<<" "<<"Meal Type"<<setw(5)<<" "<<"\t      Menu"<<setw(5)<<" "<<"\t     Quantity"<<endl;
                    for (int i = 0; i < numMeals; i++) {
        			 	  cout << setw(2) << "" << i + 1 << "."
                               << setw(4) << "" << setw(7) << type[i]
                  			   << setw(13) << "" << setw(6) << menu[i]
                               << setw(14) << "" << setw(5) << quantity[i] << endl;
    				}
//                for (int i = 0; i < numMeals; i++) {
//                    cout << i + 1 << ".\tMeal Type: " << type[i] << "\tMenu: " << menu[i] << "\tQuantity: " << quantity[i] << endl;
//                }
            }
            if (numMeals == 0) {
                cout <<setw(3)<<""<< "No meals in plan." << endl;
            }
            else {
                cout <<setw(3)<<""<< "Enter the index of the meal to remove: ";
                int index;
                cin >> index;
                if (index >= 1 && index <= numMeals) {
                    for (int i = index - 1; i < numMeals - 1; i++) {
                        type[i] = type[i + 1];
                        menu[i] = menu[i + 1];
                        quantity[i] = quantity[i + 1];
                    }
                    numMeals--;
                    cout <<setw(3)<<""<< "Meal removed successfully." << endl;
                }
                else {
                    cout <<setw(3)<<""<< "Invalid index. Please try again." << endl;
                }
            }
            break;
        case 4:
            // Display all meals
            if (numMeals == 0) {
                cout <<setw(3)<<""<< "No meals in plan." << endl;
            }
            else {
                cout <<setw(3)<<""<< "Meal Plan:" << endl;
                std::cout <<setw(2)<< "" << "Sr."<<setw(4)<<" "<<"Meal Type"<<setw(5)<<" "<<"\t      Menu"<<setw(5)<<" "<<"\t     Quantity"<<endl;
                    for (int i = 0; i < numMeals; i++) {
        			 	  cout << setw(2) << "" << i + 1 << "."
                               << setw(4) << "" << setw(7) << type[i]
                  			   << setw(13) << "" << setw(6) << menu[i]
                               << setw(14) << "" << setw(5) << quantity[i] << endl;
    				}
            }
            break;
        case 5:
            // Exit
            if (outFile.is_open()) {
                for (int i = 0; i < numMeals; i++) {
                    outFile << i + 1 << "\t" << type[i] << "\t" << menu[i] << "\t" << quantity[i] << endl;
                }
                outFile.close();
                std::cout <<setw(3)<<""<< "Records saved to file successfully." << endl;
            }
            else {
                std::cout <<setw(3)<<""<< "Unable to open file for saving records." << endl;
            }
            cout <<setw(3)<<""<< "Exiting Meal Management." << endl;
            break;
           
        default:
            cout <<setw(3)<<""<< "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);
}

// Function to manage staff information
void staffManagement() {
    const int MAX_STAFF = 100; // Maximum number of staff members
    string name[MAX_STAFF]; // Array to store staff members
    string role[MAX_STAFF]; // Array to store staff members
    string contact[MAX_STAFF]; // Array to store staff members
    int numStaff = 0; // Current number of staff members

	ifstream inFile("StaffInformation.txt");
	if(inFile.is_open()){
		int index;
		while(inFile  >>  index  >>  name[numStaff]  >>  role[numStaff]  >>  contact[numStaff]){
			numStaff++ ;
		}
		cout <<setw(3)<<""<<"Records read successfully from file";
	}
	else{
			cout<<setw(3)<<""<<"No previous records found."<<endl;
	}
	

	system("CLS");

    // Menu for staff management
     cout <<setw(40)<<" "<< "--------------------------------------" << endl;
    std::cout <<setw(40)<<" "<<"         Staff Management" << endl;
    cout <<setw(40)<<" "<< "--------------------------------------" << endl;
    cout <<setw(3)<<""<< "1. Add Staff" << endl;
    cout <<setw(3)<<""<< "2. Display All Staff" << endl;
    cout <<setw(3)<<""<< "3. Exit" << endl;

	ofstream outFile("StaffInformation.txt");
	
    int choice;
    do {
        cout <<setw(3)<<""<< "Enter your choice: ";
        cin >> choice;
        while(cin.fail()){
	    	if(cin.fail()){
	    	clearInput();
			cin >> choice;	
			}
			if(!cin.fail()){
				break;
			}
		}

        switch (choice) {
        case 1:
            // Add staff
            if (numStaff < MAX_STAFF) {
                cout <<setw(3)<<""<< "Enter staff name: ";
                cin >> name[numStaff];
                cout <<setw(3)<<""<< "Enter staff role: ";
                cin >> role[numStaff];
                cout <<setw(3)<<""<< "Enter staff contact: ";
                cin >> contact[numStaff];
                numStaff++;
                cout <<setw(3)<<""<< "Staff added successfully." << endl;
            }
            else {
                cout <<setw(3)<<""<< "Maximum number of staff members reached." << endl;
            }
            break;
        case 2:
            // Display all staff
            if (numStaff == 0) {
                cout <<setw(3)<<""<< "No staff members in records." << endl;
            }
            else {
            	cout<<endl;
                cout <<setw(3)<<""<< "Staff Members:" << endl;
                std::cout <<setw(2)<< "" << "Sr."<<setw(4)<< "" <<"Name"<<setw(10)<<" "<<"\t     Role"<<setw(5)<<" "<<"\t     Contact"<<endl;
                    for (int i = 0; i < numStaff; i++) {
        			 	  cout << setw(2) << "" << i + 1 << "."
                               << setw(4) << "" << setw(7) << name[i]
                  			   << setw(13) << "" << setw(6) << role[i]
                               << setw(14) << "" << setw(5) << contact[i] << endl;
    				}
//                for (int i = 0; i < numStaff; i++) {
//                    cout << "Name: " << name[i] << "\t Role: " << role[i] << "\t Contact: " << contact[i] << endl;
//                }
            }
            break;
        case 3:
            // Exit
            if (outFile.is_open()) {
                for (int i = 0; i < numStaff ; i++) {
                    outFile << i + 1 << "\t" << name[i] << "\t" << role[i] << "\t" << contact[i] << endl;
                }
                outFile.close();
                std::cout <<setw(3)<<""<< "Records saved to file successfully." << endl;
            }
            else {
                std::cout <<setw(3)<<""<< "Unable to open file for saving records." << endl;
            }
            cout <<setw(3)<<""<< "Exiting Staff Management." << endl;
            break;
        default:
            cout <<setw(3)<<""<< "Invalid choice. Please try again." << endl;
        }
    } while (choice != 3);
}



int main() {
    int choice;

    start:
    system("CLS");
    std::cout <<setw(40)<<" "<< "--------------------------------------" << endl;
    std::cout <<setw(40)<<" "<< "Welcome to Orphanage Management System" << endl;
    std::cout <<setw(40)<<" "<< "--------------------------------------" << endl;
    std::cout <<setw(2)<<" "<< "Choose a departmant: " << endl;
    std::cout <<setw(3)<<" "<< "1. Person Information System" << endl;
    std::cout <<setw(3)<<" "<< "2. Donation Management System" << endl;
    std::cout <<setw(3)<<" "<< "3. Inventory Management System" << endl;
    std::cout <<setw(3)<<" "<< "4. Meal Management System" << endl;
    std::cout <<setw(3)<<" "<< "5. Staff Management System" << endl;
    std::cout <<setw(3)<<" "<< "6. Exit" << endl;
    std::cout <<setw(3)<<" "<< "Enter your choice: " ;
    cin >> choice;
    while(cin.fail()){
    	if(cin.fail()){
    	clearInput();
		cin >> choice;	
		}
		if(!cin.fail()){
			break;
		}
	}
    
	
	
    switch (choice) {
    case 1:
        personInfo();
        goto start;
    case 2:
        donationInfo();
        goto start;
    case 3:
        inventoryManagement();
        goto start;
    case 4:
        mealManagement();
        goto start;
    case 5:
        staffManagement();
        goto start;
    case 6:
        break;
    default:
        std::cout << "Invalid Choice. Choose again."<<endl;
        system("PAUSE");
        goto start;
    }
    return 0;
}

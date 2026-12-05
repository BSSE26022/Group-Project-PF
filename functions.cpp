#include "functions.h"
using namespace std;


        //Functions File
//Regiteration module
int registeration(string arr[],int size){
    int i = 0;
    do{ 
        cin>>arr[i];
        i++;
    }while (arr[i-1] != "-1" && i < 200);
    return i;
}

//Financial management
int financing(int reg){
        int total = 0;
        int reg_total = 3000*reg;
        int Equipment_total;
        //2D array could be used for equipment's name in column 0 and it's quantity in column 1
        //Then i could use if condition to compare names and calculate cost by using it's quantity and known price
        
        return 0;
} 
//lelelelele
// Managing performances 


//EQUIPMENT MANAGEMENT MODULE

// ADD EQUIPMENT
void addEquipment(string name[], int quantity[],int available[], int assigned[], int &count)
{
    cout<<"Enter the name of Equipment: "<<endl;
    cin >> name[count];

    // Check duplicate name
    for (int i=0; i<count; i++)
    {
        if (name[i] == name[count])
        {
            cout << "This Equipment Already Exists!"<<endl;
            return;
        }
    }

    cout << "Enter the Quantity: "<<endl;
    cin>>quantity[count];
    if (quantity[count]<=0)
    {
        cout << "Invalid Quantity!"<<endl;
        return;
    }

    available[count] = quantity[count];
    assigned[count] = 0;

    count++;

    cout << "Equipment Added Successfully!"<<endl;
}

// SEARCH EQUIPMENT
void searchEquipment(string name[], int quantity[], int available[], int count)
{
    string searchName;

    cout<<"Enter Equipment Name: ";
    cin>>searchName;

    for (int i = 0; i<count; i++)
    {
        if (name[i] == searchName)
        {
            cout << "Equipment Found!"<<endl;

            cout << "Name: " << name[i] << endl;
            cout << "Total Quantity: " << quantity[i] << endl;
            cout << "Available Quantity: " << available[i] << endl;

            return;
        }
    }

    cout << "Equipment Not Found!"<<endl;
}


// UPDATE EQUIPMENT
void updateEquipment(string name[], int quantity[], int available[], int assigned[], int count)
{
    string searchName;
    int newQuantity;

    cout << "Enter Equipment Name to Update: "<<endl;
    cin >> searchName;

    for (int i = 0; i < count; i++)
    {
        if (name[i] == searchName)
        {
            cout << "Current Total Quantity: " << quantity[i] << endl;

            cout << "Enter New Equipment Name: "<<endl;
            cin >> name[i];

            cout << "Enter New Total Quantity: "<<endl;
            cin >> newQuantity;

            if (newQuantity < assigned[i] || newQuantity <= 0)
            {
                cout << "Invalid Quantity! Update Cancelled."<<endl;
                return;
            }

            quantity[i] = newQuantity;
            available[i] = newQuantity - assigned[i];

            cout << "Equipment Updated Successfully!"<<endl;
            return;
        }
    }

    cout << "Equipment Not Found!"<<endl;
}


// DELETE EQUIPMENT
void deleteEquipment(string name[], int quantity[],int available[], int assigned[], int &count)
{
    string deleteName;

    cout << "Enter Equipment Name to Delete: "<<endl;
    cin >> deleteName;

    for (int i = 0; i < count; i++)
    {
        if (name[i] == deleteName)
        {
            if (assigned[i] > 0)
            {
                cout << "Cannot Delete! Equipment is Assigned."<<endl;
                return;
            }

            for (int j = i; j < count - 1; j++)
            {
                name[j] = name[j + 1];
                quantity[j] = quantity[j + 1];
                available[j] = available[j + 1];
                assigned[j] = assigned[j + 1];
            }

            count--;

            cout << "Equipment Deleted Successfully!"<<endl;
            return;
        }
    }

    cout << "Equipment Not Found!"<<endl;
}


// ASSIGN EQUIPMENT
void assignEquipment(string name[], int available[], int assigned[], int count)
{
    string searchName;
    int amount;

    cout << "Enter Equipment Name: "<<endl;
    cin >> searchName;

    for (int i = 0; i < count; i++)
    {
        if (name[i] == searchName)
        {
            cout << "Available Quantity: " << available[i] << endl;

            cout << "Enter Quantity to Assign: "<<endl;
            cin >> amount;

            if (amount > 0 && amount <= available[i])
            {
                available[i] = available[i] - amount;
                assigned[i] = assigned[i] + amount;

                cout << "Equipment Assigned Successfully!"<<endl;
                cout << "Remaining Available: " << available[i] << endl;
            }
            else
            {
                cout << "Invalid Quantity or Insufficient Stock!"<<endl;
            }

            return;
        }
    }

    cout << "Equipment Not Found!"<<endl;
}


// RETURN EQUIPMENT
void returnEquipment(string name[], int available[],  int assigned[], int count)
{
    string searchName;
    int amount;

    cout << "Enter Equipment Name: "<<endl;
    cin >> searchName;

    for (int i = 0; i < count; i++)
    {
        if (name[i] == searchName)
        {
            cout << "Assigned Quantity: " << assigned[i] << endl;

            cout << "Enter Quantity to Return: "<<endl;
            cin >> amount;

            if (amount > 0 && amount <= assigned[i])
            {
                available[i] = available[i] + amount;
                assigned[i] = assigned[i] - amount;

                cout << "Equipment Returned Successfully!"<<endl;
                cout << "Available Quantity: " << available[i] << endl;
            }
            else
            {
                cout << "Invalid Return Quantity!"<<endl;
            }

            return;
        }
    }

    cout << "Equipment Not Found!"<<endl;
}


// EQUIPMENT MENU
void equipmentMenu()
{
    string name[100];

    int quantity[100];
    int available[100];
    int assigned[100];

    int count = 0;
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "       EQUIPMENT MANAGEMENT\n";
        cout << "====================================\n";

        cout << "1. Add Equipment"<<endl;
        cout << "2. Search Equipment"<<endl;
        cout << "3. Update Equipment"<<endl;
        cout << "4. Delete Equipment"<<endl;
        cout << "5. Assign Equipment"<<endl;
        cout << "6. Return Equipment"<<endl;
        cout << "7. Exit"<<endl;

        cout << "Enter Your Choice: "<<endl;
        cin >> choice;

        switch (choice)
        {
            case 1:
                if (count < 100)
                    addEquipment(name, quantity, available, assigned, count);
                else
                    cout << "Storage Full!"<<endl;
                break;

            case 2:
                searchEquipment(name, quantity, available, count);
                break;

            case 3:
                updateEquipment(name, quantity, available, assigned, count);
                break;

            case 4:
                deleteEquipment(name, quantity, available, assigned, count);
                break;

            case 5:
                assignEquipment(name, available, assigned, count);
                break;

            case 6:
                returnEquipment(name, available, assigned, count);
                break;

            case 7:
                cout << "Exiting Equipment Management..."<<endl;
                break;

            default:
                cout << "Invalid Choice! Try Again."<<endl;
        }

    } while (choice != 7);
}


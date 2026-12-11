#include "functions.h"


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
void addEquipment(string Equipment[][2],int rows, int &count)
{
    int choice;
    if (count < 7)
        do
        {
            bool DoesExists = false;
            cout << "1. Piano"<<endl;
            cout << "2. Guitar"<<endl;
            cout << "3. Drums"<<endl;
            cout << "4. Mics"<<endl;
            cout << "5. Chairs"<<endl;
            cout << "6. Tables"<<endl;
            cout << "7. Decoration"<<endl;
            cout << "8. Cutlery"<<endl;
            cout << "9. Speakers"<<endl;
            cout << "10. DJ system"<<endl;
            cout << "11. Exit"<<endl;
            cout << "Enter Your Choice: ";
            cin >> choice;
            switch (choice)
            {
                case 1:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Piano")
                        {
                            cout << "This Equipment Already Exists!"<<endl;
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        cout<<"Enter quantity: ";
                        cin>>Equipment[i][1];
                        if (stoi(Equipment[i][1]) < 0)
                        {
                            cout<<"Invalid input"<<endl;
                            Equipment[i][1] = "0";
                        }
                        else if(stoi(Equipment[i][1]) > 2)
                        {
                            cout<<"What are you gonna do with so many pianos"<<endl;
                            Equipment[i][1] = "0";
                        }
                    }
                    else
                    {
                        Equipment[count][0] = "Piano";
                        cout<<"Enter quantity: ";
                        cin>>Equipment[count][1];
                        if (stoi(Equipment[count][1]) < 0)
                        {
                            cout<<"Invalid input"<<endl;
                            Equipment[count][1] = "0";
                        }
                        else if(stoi(Equipment[count][1]) > 2)
                        {
                            cout<<"What are you gonna do with so many pianos"<<endl;
                            Equipment[count][1] = "0";
                        }
                        count++;
                    }
                    break;
                }
                case 2:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Guitar")
                        {
                            cout << "This Equipment Already Exists!" << endl;
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        cout << "Enter quantity: ";
                        cin >> Equipment[i][1];
                    }
                    else
                    {
                        Equipment[count][0] = "Guitar";
                        cout << "Enter quantity: ";
                        cin >> Equipment[count][1];
                        count++;
                    }
                    break;
                }
                case 3:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Drums")
                        {
                            cout << "This Equipment Already Exists!" << endl;
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        cout << "Enter quantity: ";
                        cin >> Equipment[i][1];
                    }
                    else
                    {
                        Equipment[count][0] = "Drums";
                        cout << "Enter quantity: ";
                        cin >> Equipment[count][1];
                        count++;
                    }
                    break;
                }
                case 4:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Mics")
                        {
                            cout << "This Equipment Already Exists!" << endl;
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        cout << "Enter quantity: ";
                        cin >> Equipment[i][1];
                    }
                    else
                    {
                        Equipment[count][0] = "Mics";
                        cout << "Enter quantity: ";
                        cin >> Equipment[count][1];
                        count++;
                    }
                    break;
                }
                case 5:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Chairs")
                        {
                            cout << "This Equipment Already Exists!" << endl;
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        cout << "Enter quantity: ";
                        cin >> Equipment[i][1];
                    }
                    else
                    {
                        Equipment[count][0] = "Chairs";
                        cout << "Enter quantity: ";
                        cin >> Equipment[count][1];
                        count++;
                    }
                    break;
                }
                case 6:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Tables")
                        {
                            cout << "This Equipment Already Exists!" << endl;
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        cout << "Enter quantity: ";
                        cin >> Equipment[i][1];
                    }
                    else
                    {
                        Equipment[count][0] = "Tables";
                        cout << "Enter quantity: ";
                        cin >> Equipment[count][1];
                        count++;
                    }
                    break;
                }
                case 7:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Decoration")
                        {
                            cout << "This Equipment Already Exists!" << endl;
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        cout << "Enter quantity: ";
                        cin >> Equipment[i][1];
                    }
                    else
                    {
                        Equipment[count][0] = "Decoration";
                        cout << "Enter quantity: ";
                        cin >> Equipment[count][1];
                        count++;
                    }
                    break;
                }
                case 8:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Cutlery")
                        {
                            cout << "This Equipment Already Exists!" << endl;
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        cout << "Enter quantity: ";
                        cin >> Equipment[i][1];
                    }
                    else
                    {
                        Equipment[count][0] = "Cutlery";
                        cout << "Enter quantity: ";
                        cin >> Equipment[count][1];
                        count++;
                    }
                    break;
                }
                case 9:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Speakers")
                        {
                            cout << "This Equipment Already Exists!" << endl;
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        cout << "Enter quantity: ";
                        cin >> Equipment[i][1];
                    }
                    else
                    {
                        Equipment[count][0] = "Speakers";
                        cout << "Enter quantity: ";
                        cin >> Equipment[count][1];
                        count++;
                    }
                    break;
                }
                case 10:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "DJ system")
                        {
                            cout << "This Equipment Already Exists!" << endl;
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        cout << "Enter quantity: ";
                        cin >> Equipment[i][1];
                    }
                    else
                    {
                        Equipment[count][0] = "DJ system";
                        cout << "Enter quantity: ";
                        cin >> Equipment[count][1];
                        count++;
                    }
                    break;
                }
                case 11:
                    return;
                default:
                    cout << "Invalid Choice!" << endl;
            }
        }
        while(choice != 11);
}

// DELETE EQUIPMENT

void deleteEquipment(string Equipment[][2],int rows, int &count)
{
    int choice;
    if (count > 0)
        do
        {
            bool DoesExists = false;
            cout << "1. Piano"<<endl;
            cout << "2. Guitar"<<endl;
            cout << "3. Drums"<<endl;
            cout << "4. Mics"<<endl;
            cout << "5. Chairs"<<endl;
            cout << "6. Tables"<<endl;
            cout << "7. Decoration"<<endl;
            cout << "8. Cutlery"<<endl;
            cout << "9. Speakers"<<endl;
            cout << "10. DJ system"<<endl;
            cout << "11. Exit"<<endl;
            cout << "Enter Your Choice: ";
            cin >> choice;
            switch (choice)
            {
                case 1:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Piano")
                        {
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        while (i < count - 1)
                        {
                            Equipment[i][0] = Equipment[i+1][0];
                            Equipment[i][1] = Equipment[i+1][1];
                            i++;
                        }
                        Equipment[i][0] = "";
                        Equipment[i][1] = "";
                        count--;
                        cout << "Equipment Deleted!" << endl;
                    }
                    else
                    {
                        cout << "This Equipment Does Not Exist!" << endl;
                    }
                    break;
                }
                case 2:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Guitar")
                        {
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        while (i < count - 1)
                        {
                            Equipment[i][0] = Equipment[i+1][0];
                            Equipment[i][1] = Equipment[i+1][1];
                            i++;
                        }
                        Equipment[i][0] = "";
                        Equipment[i][1] = "";
                        count--;
                        cout << "Equipment Deleted!" << endl;
                    }
                    else
                    { 
                        cout << "This Equipment Does Not Exist!" << endl;
                    }
                    break;
                }
                case 3:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Drums")
                        {
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        while (i < count - 1)
                        {
                            Equipment[i][0] = Equipment[i+1][0];
                            Equipment[i][1] = Equipment[i+1][1];
                            i++;
                        }
                        Equipment[i][0] = "";
                        Equipment[i][1] = "";
                        count--;
                        cout << "Equipment Deleted!" << endl;
                    }
                    else
                    {
                        cout << "This Equipment Does Not Exist!" << endl;
                    }
                    break;
                }
                case 4:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Mics")
                        {
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        while (i < count - 1)
                        {
                            Equipment[i][0] = Equipment[i+1][0];
                            Equipment[i][1] = Equipment[i+1][1];
                            i++;
                        }
                        Equipment[i][0] = "";
                        Equipment[i][1] = "";
                        count--;
                        cout << "Equipment Deleted!" << endl;
                    }
                    else
                    {
                        cout << "This Equipment Does Not Exist!" << endl;
                    }
                    break;
                }
                case 5:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Chairs")
                        {
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        while (i < count - 1)
                        {
                            Equipment[i][0] = Equipment[i+1][0];
                            Equipment[i][1] = Equipment[i+1][1];
                            i++;
                        }
                        Equipment[i][0] = "";
                        Equipment[i][1] = "";
                        count--;
                        cout << "Equipment Deleted!" << endl;
                    }
                    else
                    {
                        cout << "This Equipment Does Not Exist!" << endl;
                    }
                    break;
                }
                case 6:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Tables")
                        {
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        while (i < count - 1)
                        {
                            Equipment[i][0] = Equipment[i+1][0];
                            Equipment[i][1] = Equipment[i+1][1];
                            i++;
                        }
                        Equipment[i][0] = "";
                        Equipment[i][1] = "";
                        count--;
                        cout << "Equipment Deleted!" << endl;
                    }
                    else
                    {
                        cout << "This Equipment Does Not Exist!" << endl;
                    }
                    break;
                }
                case 7:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Decoration")
                        {
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        while (i < count - 1)
                        {
                            Equipment[i][0] = Equipment[i+1][0];
                            Equipment[i][1] = Equipment[i+1][1];
                            i++;
                        }
                        Equipment[i][0] = "";
                        Equipment[i][1] = "";
                        count--;
                        cout << "Equipment Deleted!" << endl;
                    }
                    else
                    {
                        cout << "This Equipment Does Not Exist!" << endl;
                    }
                    break;
                }
                case 8:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Cutlery")
                        {
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        while (i < count - 1)
                        {
                            Equipment[i][0] = Equipment[i+1][0];
                            Equipment[i][1] = Equipment[i+1][1];
                            i++;
                        }
                        Equipment[i][0] = "";
                        Equipment[i][1] = "";
                        count--;
                        cout << "Equipment Deleted!" << endl;
                    }
                    else
                    {
                        cout << "This Equipment Does Not Exist!" << endl;
                    }
                    break;
                }
                case 9:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "Speakers")
                        {
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        while (i < count - 1)
                        {
                            Equipment[i][0] = Equipment[i+1][0];
                            Equipment[i][1] = Equipment[i+1][1];
                            i++;
                        }
                        Equipment[i][0] = "";
                        Equipment[i][1] = "";
                        count--;
                        cout << "Equipment Deleted!" << endl;
                    }
                    else
                    {
                        cout << "This Equipment Does Not Exist!" << endl;
                    }
                    break;
                }
                case 10:
                {
                    int i = 0;
                    while (i < count)
                    {
                        if (Equipment[i][0] == "DJ system")
                        {
                            DoesExists = true;
                            break;
                        }
                        i++;
                    }
                    if (DoesExists)
                    {
                        while (i < count - 1)
                        {
                            Equipment[i][0] = Equipment[i+1][0];
                            Equipment[i][1] = Equipment[i+1][1];
                            i++;
                        }
                        Equipment[i][0] = "";
                        Equipment[i][1] = "";
                        count--;
                        cout << "Equipment Deleted!" << endl;
                    }
                    else
                    {
                        cout << "This Equipment Does Not Exist!" << endl;
                    }
                    break;
                }
                case 11:
                    return;
                default:
                    cout << "Invalid Choice!" << endl;
            }
        }
        while(choice != 11);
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
        cout << "EQUIPMENT MANAGEMENT"<<endl;

        cout << "1. Add Equipment"<<endl;
        cout << "2. Delete Equipment"<<endl;
        cout << "3. Return Equipment"<<endl;
        cout << "4. Exit"<<endl;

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
                deleteEquipment(name, quantity, available, assigned, count);
                break;

            case 3:
                returnEquipment(name, available, assigned, count);
                break;

            case 4:
                cout << "Exiting Equipment Management..."<<endl;
                break;

            default:
                cout << "Invalid Choice! Try Again."<<endl;
        }

    } while (choice != 4);
}
void feedback() {
    int Event_rating;
    int Food_rating;
    string good_experiance;
    string bad_experiance;
    string perform_better;
    string come_again;
    cout << "Rate your Experiance from 1 to 10: " << endl;
    cin >> Event_rating;
    cout << "Rate the Food Experiance from 1 to 10" << endl;
    cin >> Food_rating;
    cout << "What was Something you liked About This Event: " << endl;
    cin >> good_experiance;
    cout << "What was Something you didn't like about the Event: " << endl;
    cin >> bad_experiance;
    cout << "What do you Think We Would Have Done that Would Have Made the Event Better and More Enjoyable for You: " << endl;
    cin >> perform_better;
    cout << "Would You Come Again to Next Event We Hold or Suggest it to Someone: " << endl;
    cin >> come_again;
}


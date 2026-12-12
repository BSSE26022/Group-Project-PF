#include "functions.h"


        //Functions File
//Regiteration module
int registeration(){
    ofstream outfile ("Regiterations.txt");
    int size = 0;
    string name;
    int Id;
    if (outfile.is_open()){
        int i = 0;
        do{ 
            cout<<"Enter your Name or enter -1 to st0p: ";
            cin>>name;
            cout<<"Enter you id number: ";
            cin>>Id;
            outfile<<name<<" "<<Id<<endl;
            size++;
        }while (name != "1" && size < 200);
        outfile.close();
    }
    else{
        cout<<"File couldn't open"<<endl;
    }
    return size -1;

}

//Financial management
int financing(int reg, string arr[][2], int count){
        int total = 0;
        int food_total = 2000*reg;
        int Equipment_total = 0;
        int venue_total = 20000;
        do{
            if (arr[count][0] == "Piano"){
                Equipment_total += stoi(arr[count][1]) * 10000;
            }
            else if(arr[count][0] == "Guitar"){
                Equipment_total += stoi(arr[count][1]) * 5000;
            }
            else if (arr[count][0] == "Drums"){
                Equipment_total += stoi(arr[count][1]) * 3000;
            }
            else if(arr[count][0] == "Mics"){
                Equipment_total += stoi(arr[count][1]) * 1000;
            }
            else if (arr[count][0] == "Chairs"){
                Equipment_total += stoi(arr[count][1]) * 500;
            }
            else if(arr[count][0] == "Tables"){
                Equipment_total += stoi(arr[count][1]) * 1000;
            }
            else if (arr[count][0] == "Decoration"){
                Equipment_total += stoi(arr[count][1]) * 1500;
            }
            else if(arr[count][0] == "Cutlery"){
                Equipment_total += stoi(arr[count][1]) * 500;
            }
            else if (arr[count][0] == "Speakers"){
                Equipment_total += stoi(arr[count][1]) * 1000;
            }
            else{
                Equipment_total += stoi(arr[count][1]) * 11000;
            }
            count--;
        }while (count >= 0);
        total = Equipment_total + food_total + venue_total;
        return total;
}
bool IsProfit(int Spendings, int reg){
    int reg_total = reg * 3500;
    int service_payment = 50000;
    int delta = (reg_total + service_payment) - Spendings;
    if (delta > 0){
        cout<<"Your profit is = "<<delta<<endl;
        return true;
    }
    else{
        cout<<"your loss is = "<<-(delta)<<endl;
        return false;
    }
}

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
// Saad's module
//..........................................................................

// 1. Initialize 5 hardcoded performances

void initializePerformances(string name[], string type[], string time[], int &total)
{
    name[0] = "Ali";
    type[0] = "Singing";
    time[0] = "5PM";

    name[1] = "Ahmed";
    type[1] = "Dancing";
    time[1] = "5:30PM";

    name[2] = "Sara";
    type[2] = "Drama";
    time[2] = "6PM";

    name[3] = "Hassan";
    type[3] = "Comedy";
    time[3] = "6:30PM";

    name[4] = "Ayesha";
    type[4] = "Music";
    time[4] = "7PM";

    total = 5;
}


// 2. Add Performance Function

void addPerformance(string name[], string type[], string time[], int &total)
{
    int choice;

    if(total < 10)
    {
        cout << "\nSelect Performance Type:" << endl;
        cout << "1. Singing" << endl;
        cout << "2. Dancing" << endl;
        cout << "3. Drama" << endl;
        cout << "4. Comedy" << endl;
        cout << "5. Music" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                type[total] = "Singing";
                break;

            case 2:
                type[total] = "Dancing";
                break;

            case 3:
                type[total] = "Drama";
                break;

            case 4:
                type[total] = "Comedy";
                break;

            case 5:
                type[total] = "Music";
                break;

            default:
                cout << "Invalid Performance Type!" << endl;
                return;
        }

        cout << "Enter Performer Name: ";
        cin >> name[total];

        // Check starting time

        bool booked;

        do
        {
            booked = false;

            cout << "Enter Starting Time: ";
            cin >> time[total];

            for(int i = 0; i < total; i++)
            {
                if(time[i] == time[total])
                {
                    booked = true;
                    cout << "Time is Already Booked! Enter Another Time." << endl;
                    break;
                }
            }

        }while(booked);

        total++;

        cout << "Performance Added Successfully!" << endl;
    }
    else
    {
        cout << "Maximum Limit Reached!" << endl;
    }
}


// 3. Update Performance Function

void updatePerformance(string name[], string type[], string time[], int total)
{
    int num;
    int choice;

    cout << "Enter Performance Number: ";
    cin >> num;

    if(num >= 1 && num <= total)
    {
        cout << "\nSelect What You Want to Update:" << endl;
        cout << "1. Performer Name" << endl;
        cout << "2. Performance Type" << endl;
        cout << "3. Starting Time" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter New Performer Name: ";
                cin >> name[num - 1];
                break;

            case 2:
                cout << "Select New Performance Type:" << endl;
                cout << "1. Singing" << endl;
                cout << "2. Dancing" << endl;
                cout << "3. Drama" << endl;
                cout << "4. Comedy" << endl;
                cout << "5. Music" << endl;

                cout << "Enter Your Choice: ";
                cin >> choice;

                switch(choice)
                {
                    case 1:
                        type[num - 1] = "Singing";
                        break;

                    case 2:
                        type[num - 1] = "Dancing";
                        break;

                    case 3:
                        type[num - 1] = "Drama";
                        break;

                    case 4:
                        type[num - 1] = "Comedy";
                        break;

                    case 5:
                        type[num - 1] = "Music";
                        break;

                    default:
                        cout << "Invalid Performance Type!" << endl;
                        return;
                }
                break;

            case 3:
            {
                string newTime;
                bool booked;

                do
                {
                    booked = false;

                    cout << "Enter New Starting Time: ";
                    cin >> newTime;

                    for(int i = 0; i < total; i++)
                    {
                        if(i != num - 1 && time[i] == newTime)
                        {
                            booked = true;
                            cout << "Time is Already Booked! Enter Another Time." << endl;
                            break;
                        }
                    }

                }while(booked);

                time[num - 1] = newTime;
                break;
            }

            default:
                cout << "Invalid Choice!" << endl;
                return;
        }

        cout << "Performance Updated Successfully!" << endl;
    }
    else
    {
        cout << "Invalid Number!" << endl;
    }
}


// 4. Remove Performance Function

void removePerformance(string name[], string type[], string time[], int &total)
{
    int num;

    if(total == 0)
    {
        cout << "No Performances Available!" << endl;
        return;
    }

    cout << "Enter Performance Number: ";
    cin >> num;

    if(num >= 1 && num <= total)
    {
        for(int i = num - 1; i < total - 1; i++)
        {
            name[i] = name[i + 1];
            type[i] = type[i + 1];
            time[i] = time[i + 1];
        }

        total--;

        cout << "Performance Removed Successfully!" << endl;
    }
    else
    {
        cout << "Invalid Number!" << endl;
    }
}


// 5. Display Performance Function

void displayPerformances(string name[], string type[], string time[], int total)
{
    cout << "\n========== Performance Schedule ==========" << endl;

    if(total == 0)
    {
        cout << "No Performances Are Available!" << endl;
        return;
    }

    for(int i = 0; i < total; i++)
    {
        cout << "\nPerformance " << i + 1 << ":" << endl;
        cout << "Name: " << name[i] << endl;
        cout << "Type: " << type[i] << endl;
        cout << "Time: " << time[i] << endl;
    }

    if(total > 0)
    {
        cout << "\nNext Performer: " << name[0] << endl;
    }
}


// 6. Main Management Function

void managePerformances(string name[], string type[], string time[], int &total)
{
    int choice;

    do
    {
        cout << "\n========== Performance Management ==========" << endl;
        cout << "1. Add Performance" << endl;
        cout << "2. Update Performance" << endl;
        cout << "3. Remove Performance" << endl;
        cout << "4. Display Performance" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                addPerformance(name, type, time, total);
                break;

            case 2:
                updatePerformance(name, type, time, total);
                break;

            case 3:
                removePerformance(name, type, time, total);
                break;

            case 4:
                displayPerformances(name, type, time, total);
                break;

            case 5:
                cout << "Exiting Performance Management..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    }while(choice != 5);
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


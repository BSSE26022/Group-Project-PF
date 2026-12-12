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
        return;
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

// 1. Add Performance Function

void addPerformance(string name[], string type[], string time[], int &total, int &name_total)
{
    int choice;

    do{
        cout << "Select Performance Type:" << endl;
        cout << "1. Singing" << endl;
        cout << "2. Dancing" << endl;
        cout << "3. Drama" << endl;
        cout << "4. Comedy" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch(choice){
            case 1:{
                type[total] = "Singing";
                for (int i = 0; i < 4; i++){
                    cout<<"Enter your name or enter - for "<< 3-i<<" times"<<endl;
                    cin>>name[name_total];
                    name_total++;
                }
                total++;
                break;
            }
            case 2:{
                type[total] = "Dancing";
                for (int i = 0; i < 4; i++)
                {
                    cout << "Enter your name or enter - for " << 3 - i << " times" << endl;
                    cin >> name[name_total];
                    name_total++;
                }
                total++;
                break;
            }
            case 3:{
                type[total] = "Drama";
                for (int i = 0; i < 4; i++){
                    cout << "Enter your name or enter - for " << 3 - i << " times" << endl;
                    cin >> name[name_total];
                    name_total++;
                }
                total++;
                break;
            }
            case 4:{
                type[total] = "Comedy";
                for (int i = 0; i < 4; i++){
                    cout << "Enter your name or enter - for " << 3 - i << " times" << endl;
                    cin >> name[name_total];
                    name_total++;
                }
                total++;
                break;
            }
            case 5:{
                break;
            }
            default:{
                cout << "Invalid Choice!" << endl;
            }
        }
        if(choice >= 1 && choice <= 4){
            bool booked;
            do{
                booked = false;
                cout << "Enter Starting Time: ";
                cin >> time[total - 1];
                for(int i = 0; i < total - 1; i++){
                    if(time[i] == time[total - 1]){
                        booked = true;
                        cout << "Time is Already Booked!" << endl;
                        break;
                    }
                }
            }while (booked);
        }
    }while(total < 10 && choice != 5);
}



// 2. Remove Performance Function
void deletePerformance(string name[], string type[],string time[], int &total, int &name_total){
    if(total == 0)
    {
        cout << "No Performances Available!" << endl;
        return;
    }

    cout << "\nCurrent Performances:\n";

    for(int i = 0; i < total; i++)
    {
        cout << i + 1 << ". "
             << type[i]
             << " at "
             << time[i]
             << endl;
    }

    int del;
    cout << "\nEnter Performance Number To Delete: ";
    cin >> del;

    if(del < 1 || del > total)
    {
        cout << "Invalid Selection!" << endl;
        return;
    }

    del--; // convert to array index

    // Shift performance data
    for(int i = del; i < total - 1; i++)
    {
        type[i] = type[i + 1];
        time[i] = time[i + 1];
    }

    // Remove corresponding 4 participant slots
    int startName = del * 4;

    for(int i = startName; i < name_total - 4; i++)
    {
        name[i] = name[i + 4];
    }

    total--;
    name_total -= 4;

    cout << "Performance Deleted Successfully!" << endl;
}

// 3. Display Performance Function

void displayPerformances(string name[], string type[],string time[], int total)
{
    if(total == 0)
    {
        cout << "No performances scheduled.\n";
        return;
    }

    for(int i = 0; i < total; i++)
    {
        cout << "\n========================\n";
        cout<<"Estimated time to start = "<<time<<endl;
        cout <<"Type = "<<type[i] << endl;

        for(int j = i * 4; j < (i * 4) + 4; j++)
        {
            if(name[j] != "-")
                cout << name[j] << endl;
        }

        if(i != total - 1)
        {
            cout << "\nPress Enter when this performance is finished...";
            cin.get();
        }
    }

    cout << "\nAll performances completed.\n";
}


// 6. Main Management Function

void managePerformances(string name[], string type[], string time[], int &total , int &name_total)
{
    int choice;

    do
    {
        cout << "\n========== Performance Management ==========" << endl;
        cout << "1. Add Performance" << endl;
        cout << "2. Remove Performance" << endl;
        cout << "3. Display Performance" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                addPerformance(name, type, time, total, name_total);
                break;
            case 2:
                deletePerformance(name, type, time, total, name_total);
                break;

            case 3:
                displayPerformances(name, type, time, total);
                break;

            case 5:
                cout << "Exiting Performance Management..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    }while(choice != 4);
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


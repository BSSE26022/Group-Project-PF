#include "functions.h"


        //Functions File
       //Regiteration module
int registeration(string name[], int capacity){
    ofstream outfile("Regiterations.txt");
    int size = 0;
    string Id;

    if (!outfile.is_open()){
        cout << "Unable to open registration file" << endl;
        return 0;
    }

    while (size < capacity){
        cout << "Enter your Name or enter -1 to stop: ";
        cin >> name[size];
        if (name[size] == "-1"){
            break;
        }

        cout << "Enter your id number (BSxxxx): ";
        cin >> Id;
        outfile << name[size] << " " << Id << endl;
        size++;
    }

    outfile.close();
    return size;
}

      //Financial management
int financing(int reg, string arr[][2], int count){
        int total = 0;
        int food_total = 2000*reg;
        int Equipment_total = 0;
        int venue_total = 20000;
        for (int i = 0; i < count; i++){
            if (arr[i][0] == "Piano"){
                Equipment_total += stoi(arr[i][1]) * 10000;
            }
            else if(arr[i][0] == "Guitar"){
                Equipment_total += stoi(arr[i][1]) * 5000;
            }
            else if (arr[i][0] == "Drums"){
                Equipment_total += stoi(arr[i][1]) * 3000;
            }
            else if(arr[i][0] == "Mics"){
                Equipment_total += stoi(arr[i][1]) * 1000;
            }
            else if (arr[i][0] == "Chairs"){
                Equipment_total += stoi(arr[i][1]) * 500;
            }
            else if(arr[i][0] == "Tables"){
                Equipment_total += stoi(arr[i][1]) * 1000;
            }
            else if (arr[i][0] == "Flowers"){
                Equipment_total += stoi(arr[i][1]) * 1500;
            }
            else if(arr[i][0] == "Cutlery"){
                Equipment_total += stoi(arr[i][1]) * 500;
            }
            else if (arr[i][0] == "Speakers"){
                Equipment_total += stoi(arr[i][1]) * 1000;
            }
            else if (arr[i][0] == "DJ system"){
                Equipment_total += stoi(arr[i][1]) * 11000;
            }
        }
        cout<<"Food total = "<<food_total<<endl;
        cout<<"Venue total = "<<venue_total<<endl;
        total = Equipment_total + food_total + venue_total;
        return total;
}
void IsProfit(int Spendings, int reg){
    int reg_total = reg * 3500;
    int food_sponsor = 30000;
    int Jewelery_sponsor = 40000;
    int delta = (reg_total + food_sponsor + Jewelery_sponsor) - Spendings;
    cout<<"Regiteration total = "<<reg_total<<endl;
    cout<<"Food sponsor total = "<<food_sponsor<<endl;
    cout<<"Jewelery sponsor total = "<<Jewelery_sponsor<<endl;
    if (delta > 0){
        cout<<"Your profit is = "<<delta<<endl;
    }
    else{
        cout<<"your loss is = "<<-(delta)<<endl;
    }
}
//add equipment
void addEquipment(string Equipment[][2],int rows, int &count)
{
    int choice;
    int quantity;
    if (count < rows)
        do
        {
            bool DoesExists = false;
            cout << "1. Piano"<<endl;
            cout << "2. Guitar"<<endl;
            cout << "3. Drums"<<endl;
            cout << "4. Mics"<<endl;
            cout << "5. Chairs"<<endl;
            cout << "6. Tables"<<endl;
            cout << "7. Flowers"<<endl;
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
                        cin>>quantity;
                        Equipment[i][1] =to_string(stoi(Equipment[i][1]) + quantity);
                        if (stoi(Equipment[i][1]) < 0)
                        {
                            cout<<"Invalid input"<<endl;
                            Equipment[i][1] = "0";
                        }
                        else if(stoi(Equipment[i][1]) > 2)
                        {
                            cout<<"What are you gonna do with so many pianos"<<endl;
                            Equipment[i][1] =to_string(stoi(Equipment[i][1]) - quantity);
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
                        cin>>quantity;
                        Equipment[i][1] =to_string(stoi(Equipment[i][1]) + quantity);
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
                        cin>>quantity;
                        Equipment[i][1] =to_string(stoi(Equipment[i][1]) + quantity);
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
                        cin>>quantity;
                        Equipment[i][1] =to_string(stoi(Equipment[i][1]) + quantity);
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
                        cin>>quantity;
                        Equipment[i][1] =to_string(stoi(Equipment[i][1]) + quantity);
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
                        cin>>quantity;
                        Equipment[i][1] =to_string(stoi(Equipment[i][1]) + quantity);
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
                        if (Equipment[i][0] == "Flowers")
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
                        cin>>quantity;
                        Equipment[i][1] =to_string(stoi(Equipment[i][1]) + quantity);
                    }
                    else
                    {
                        Equipment[count][0] = "Flowers";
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
                        cin>>quantity;
                        Equipment[i][1] =to_string(stoi(Equipment[i][1]) + quantity);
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
                        cin>>quantity;
                        Equipment[i][1] =to_string(stoi(Equipment[i][1]) + quantity);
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
                        cin >> quantity;
                        Equipment[i][1] = to_string(stoi(Equipment[i][1]) + quantity);
                        if (stoi(Equipment[i][1]) < 0)
                        {
                            cout << "Invalid input" << endl;
                            Equipment[i][1] = "0";
                        }
                        else if (stoi(Equipment[i][1]) > 2)
                        {
                            cout << "What are you gonna do with so many DJ systems" << endl;
                            Equipment[i][1] = to_string(stoi(Equipment[i][1]) - quantity);
                        }
                    }
                    else
                    {
                        Equipment[count][0] = "DJ system";
                        cout << "Enter quantity: ";
                        cin >> Equipment[count][1];
                        if (stoi(Equipment[count][1]) < 0)
                        {
                            cout << "Invalid input" << endl;
                            Equipment[count][1] = "0";
                        }
                        else if (stoi(Equipment[count][1]) > 2)
                        {
                            cout << "What are you gonna do with so many DJ systems" << endl;
                            Equipment[count][1] = "0";
                        }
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

void deleteEquipment(string Equipment[][2], int &count)
{
    if(count == 0)
        {
        cout << "No Equipment Added!" << endl;
        return;
                        }

    cout << "\nCurrent Equipment:\n";

    for(int i = 0; i < count; i++)
                    {
        cout << i + 1 << ". "
             << Equipment[i][0]
             << " (Qty: " << Equipment[i][1] << ")"
             << endl;
                        }

    int choice;
    cout << "\nEnter Equipment Number To Delete: ";
    cin >> choice;

    if(choice < 1 || choice > count)
                    {
        cout << "Invalid Choice!" << endl;
        return;
                    }

    choice--; // convert to index

    int quantity;
    cout << "Enter Quantity To Remove: ";
    cin >> quantity;

    int currentQty = stoi(Equipment[choice][1]);

    if(quantity >= currentQty)
                {
        // Delete entire equipment
        for(int i = choice; i < count - 1; i++)
                    {
            Equipment[i][0] = Equipment[i + 1][0];
            Equipment[i][1] = Equipment[i + 1][1];
                        }

                        count--;

        cout << "Equipment Removed Completely!" << endl;
                    }
                    else
                    { 
        currentQty -= quantity;
        Equipment[choice][1] = to_string(currentQty);

        cout << "Quantity Updated!" << endl;
    }
}



            void displayEquipment(string equipment[][2], int count)
{
    if (count == 0)
    {
        cout << "No Equipment Added!" << endl;
        return;
    }

    cout << "Added Equipment:" << endl;
    for (int i = 0; i < count; i++)
    {
        cout << equipment[i][0] << " = " << equipment[i][1] << endl;
    }
}

            // EQUIPMENT MENU
void equipmentMenu(string equipment[][2], int rows, int &count)
{
    int choice;

    do
    {
        cout << "EQUIPMENT MANAGEMENT" << endl;
        cout << "1. Add Equipment" << endl;
        cout << "2. Delete Equipment" << endl;
		cout << "3. Display Equipment" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addEquipment(equipment, rows, count);
                break;
            case 2:
                deleteEquipment(equipment, count);
                break;
            case 3:
                displayEquipment(equipment, count);
                break;
            case 4:
                cout << "Exiting Equipment Management..." << endl;
                break;
            default:
                cout << "Invalid Choice! Try Again." << endl;
        }

    } while (choice != 4);
}

void equipmentMenu()
{
    string equipment[10][2];
    int count = 0;
    equipmentMenu(equipment, 10, count);
}
// Saad's module
//..........................................................................

// 1. Add Performance Function

void addPerformance(string name[], string type[], string time[], int &total, int &name_total)
{
    if (total >= 10)
    {
        cout << "Maximum number of performances reached." << endl;
        return;
    }
	int choice = 0;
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
                    if (i > 0){
                        cout<<"Enter your name or enter - for "<< 4-i<<" times"<<endl;
                        cin>>name[name_total];
                        name_total++;
                    }
                    else{
                        cout<<"Enter your name: ";
                    cin>>name[name_total];
                    name_total++;
                }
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
        cout << i + 1 << ". "<< type[i]<< " at "<< time[i]<< endl;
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
        cout<<"Estimated time to start = "<<time[i]<<endl;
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

            case 4:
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


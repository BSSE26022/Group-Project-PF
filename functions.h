#include <iostream>
#include <string>
#include <fstream>
using namespace std;


//        Functions Header File
int registeration(string name[], int capacity);
void bookingMenu(string names[], int bookingStatus[], int count);
void managePerformances(string name[], string type[], string time[], int &total, int &name_total);
void addEquipment(string equipment[][2], int rows, int &count);
void deleteEquipment(string equipment[][2], int &count);
void displayEquipment(string equipment[][2], int count);
void equipmentMenu();
void equipmentMenu(string equipment[][2], int rows, int &count);
int financing(int reg, string equipment[][2], int count);
void IsProfit(int Spendings, int reg);
void feedback();

#include <iostream>
#include <string>
#include <fstream>
using namespace std;


//        Functions Header File
int financing(int,int[][2],int);
int registeration(string[],int);
void addEquipment(string name[], int quantity[],int available[], int assigned[], int &count);
void searchEquipment(string name[], int quantity[], int available[], int count);
void updateEquipment(string name[], int quantity[], int available[], int assigned[], int count);
void deleteEquipment(string name[], int quantity[],int available[], int assigned[], int &count);
void assignEquipment(string name[], int available[], int assigned[], int count);
void returnEquipment(string name[], int available[],  int assigned[], int count);
void equipmentMenu();

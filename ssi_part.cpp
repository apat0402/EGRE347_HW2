using namespace std;

#include "ssi_part.h"
#include <iostream>
#include <iomanip>



//contructor definition; initializing values
Ssi_part::Ssi_part() {
    part_no = "None";
    name = "None";
    description = "Empty";
    family = TTL;
    package = DIP;
    for (int i = 0; i < 4; i++) {
        Vcc[i] = 0.0;
    }
    Vil = 0.0;
    Vih = 0.0;
}



//setter function definitions
void Ssi_part::set_part_no(string p) {
    part_no = p;
}

void Ssi_part::set_name(string n) {
    name = n;
}

void Ssi_part::set_description(string d) {
    description = d;
}

void Ssi_part::set_family(Family f) {
    family = f;
}

void Ssi_part::set_package(Package p) {
    package = p;
}

void Ssi_part::set_Vcc(float arr[]) {
    for (int i = 0; i < 4;i++) {
        Vcc[i] = arr[i];
    }
}

void Ssi_part::set_Vil(float v) {
    Vil = v;
}

void Ssi_part::set_Vih(float v) {
    Vih = v;
}




//getter function definitons
string Ssi_part::get_part_no() {
    return part_no;
}

string Ssi_part::get_name() {
    return name;
}

string Ssi_part::get_description() {
    return description;
}

Family Ssi_part::get_family() {
    return family;
}

Package Ssi_part::get_package() {
    return package;
}

void Ssi_part::get_Vcc(float arr_out[]) {
    for (int i = 0; i < 4;i++) {
        arr_out[i] = Vcc[i];
    }
}

float Ssi_part::get_Vil() {
    return Vil;
}

float Ssi_part::get_Vih() {
    return Vih;
}




//print function
void Ssi_part::print() {
    cout << "--------------------------------------------------" << endl;


    cout << part_no << " " << name << endl << endl;
    cout << description << endl << endl;

    //cases for output for family
    switch (family) {
        case TTL: 
            cout << "TTL ";
        break;

        case BiCMOS:
            cout << "BiCMOS ";
        break;

        case CMOS: 
            cout << "CMOS ";
        break;
    }

    //cases for output for Package type
    switch (package) {
        case SSOP: 
            cout << "SSOP" << endl;
        break;

        case SOIC:
            cout << "SOIC" << endl;
        break;
        
        case DIP: 
            cout << "DIP" << endl; 
        break;
        
        case CFP: 
            cout << "CFP" << endl;
        break;
        
        case LCCC: 
            cout << "LCCC" << endl; 
        break;
        
        case SO:
            cout << "SO" << endl; 
        break;
    }

    cout << "VCC: ";
    bool first = true;
    bool no_vals_printed = false;
    for (int i = 0; i < 4; i++) {
        if (Vcc[i] != 0.0) {             // skip zeros
            if (!first) cout << ", ";    // comma + space between values
            cout << Vcc[i] << "V";
            first = false;
            no_vals_printed = true;
        }
    }

    if (!no_vals_printed) {
        cout << "V";
    }
    cout << endl;

    cout << "Vil = " << fixed << setprecision(1) << Vil << "V Vih = " << fixed << setprecision(1) << Vih << "V" << endl;
    
    cout << endl;
}

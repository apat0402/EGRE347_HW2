/*
 * EGRE 347 – Applied Object Oriented Programming
 * Homework #2 – C++ Classes
 *
 * File: ssi_part.h
 * Author: <Ansh Patel>
 * Date:   <9/24/2025>
 */

#ifndef SSI_PART_H
#define SSI_PART_H

#include <string>
using namespace std;
enum Family {TTL, BiCMOS, CMOS};
enum Package {SSOP, SOIC, DIP, CFP, LCCC, SO};

class Ssi_part {
    private: 
        string part_no;
        string name;
        string description;
        Family family;
        Package package;
        float Vcc[4];
        float Vil;
        float Vih;


    public: 
        //contrustor
        Ssi_part();

        //setters
        void set_part_no(string p);
        void set_name(string n);
        void set_description(string d);
        void set_family(Family f);
        void set_package(Package p);
        void set_Vcc(float arr[]);
        void set_Vil(float v);
        void set_Vih(float v);

        //getters
        string get_part_no();
        string get_name();
        string get_description();
        Family get_family();
        Package get_package();
        void get_Vcc(float arr_out[]);
        float get_Vil();
        float get_Vih();

        //print method
        void print();
};


#endif
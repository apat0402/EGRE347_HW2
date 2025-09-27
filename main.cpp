using namespace std;

#include <fstream>
#include <iostream>
#include <string>
#include "ssi_part.h"


int main() {
    Ssi_part parts[5];

  float vcc_array_5V[] = {5.0, 3.3, 2.5, 0.0};
  float vcc_array_3V[] = {3.3, 2.5, 1.8, 1.2};

  parts[0].set_part_no("SN74LS00DB"); //setup three different families for the same 74LS00 part number
  parts[1].set_part_no("SN74LS00J");
  parts[2].set_part_no("SN74LS00J");

  parts[1].set_family(BiCMOS); // set different families to test
  parts[2].set_family(CMOS);

  parts[1].set_package(SOIC); // set different packages to test
  parts[2].set_package(LCCC);

  for(int i=0;i<3;i++) {
    parts[i].set_name("Quadruple 2-input NAND gate");
    parts[i].set_description("The SNx4xx00 devices contain four independent, 2-input NAND gates. The devices perform the Boolean function Y = not(A.B) or Y = not(A) + not(B) in positive logic.");
    parts[i].set_Vcc(vcc_array_5V);
    parts[i].set_Vil(0.8);
    parts[i].set_Vih(2.0);
  }
  parts[3].set_part_no("SN74LS02DB"); //setup one 74LS02 part number
  parts[3].set_name("Quadruple 2-input NOR gate");
  parts[3].set_description("The SNx4xx02 devices contain four independent, 2-input NOR gates. The devices perform the Boolean function Y = not(A+B) or Y = not(A).not(B) in positive logic.");
  parts[3].set_Vcc(vcc_array_3V);
  parts[3].set_Vil(0.25);
  parts[3].set_Vih(2.75);

  for(int i=0;i<5;i++) {
    parts[i].print();
  }
} /* end main */
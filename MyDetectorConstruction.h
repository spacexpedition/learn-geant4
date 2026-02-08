//
// Created by Anmol on 04-01-2026.
//

#ifndef MyDectectorConstruction_h
#define MyDectectorConstruction_h 1

#include "G4VUserDetectorConstruction.hh"


class MyDetectorConstruction : public G4VUserDetectorConstruction
{
        public:

                MyDetectorConstruction();
                ~MyDetectorConstruction();

                virtual G4VPhysicalVolume* Construct();
};


#endif
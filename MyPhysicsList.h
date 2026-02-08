//
// Created by Anmol on 09-01-2026.
//

#ifndef MyPhysicsList_h
#define MyPhysicsList_h 1

#include "G4VModularPhysicsList.hh"
#include "G4EmStandardPhysics.hh"


class MyPhysicsList : public G4VModularPhysicsList {
    public:
        MyPhysicsList();
        ~MyPhysicsList();
};


#endif
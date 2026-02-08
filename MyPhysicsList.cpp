//
// Created by Anmol on 09-01-2026.
//

#include "MyPhysicsList.h"

MyPhysicsList::MyPhysicsList() {
    RegisterPhysics(new G4EmStandardPhysics());
}

MyPhysicsList::~MyPhysicsList(){

}

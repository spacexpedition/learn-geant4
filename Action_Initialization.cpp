//
// Created by Anmol on 24-01-2026.
//

#include "Action_Initialization.h"
#include "MyPrimaryGenerator.h"

Action_Initialization::Action_Initialization() : G4VUserActionInitialization()
{}

Action_Initialization::~Action_Initialization()
{}

void Action_Initialization::BuildForMaster() const
{
    // Master thread action (usually empty)
}

void Action_Initialization::Build() const
{
    SetUserAction(new MyPrimaryGenerator);
}
//
// Created by Anmol on 24-01-2026.
//

#ifndef Action_Initialization_h
#define Action_Initialization_h 1

#include "G4VUserActionInitialization.hh"

class Action_Initialization : public G4VUserActionInitialization
{
public:
    Action_Initialization();
    virtual ~Action_Initialization();

    virtual void BuildForMaster() const override;
    virtual void Build() const override;
};

#endif
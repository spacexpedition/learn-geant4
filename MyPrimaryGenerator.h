//
// Created by Anmol on 09-01-2026.
//

#ifndef Generator_h
#define Generator_h 1

#include "G4VUserPrimaryGeneratorAction.hh"
#include "G4ParticleGun.hh"
#include "G4Event.hh"


class MyPrimaryGenerator: public G4VUserPrimaryGeneratorAction {
    public:
    MyPrimaryGenerator();
    virtual void GeneratePrimaries(G4Event*);
    ~MyPrimaryGenerator();

    private:
    G4ParticleGun *fParticleGun;

};


#endif
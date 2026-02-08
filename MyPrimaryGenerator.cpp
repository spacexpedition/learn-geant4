//
// Created by Anmol on 09-01-2026.
//

#include "MyPrimaryGenerator.h"
#include "G4SystemOfUnits.hh"
#include "G4ParticleTable.hh"
#include "G4ParticleDefinition.hh"

MyPrimaryGenerator::MyPrimaryGenerator() {
    // Create the gun with 1 particle per event
    fParticleGun = new G4ParticleGun(1);

    // Set default particle properties (e.g., a 6 MeV Gamma ray)
    G4ParticleTable* particleTable = G4ParticleTable::GetParticleTable();
    G4ParticleDefinition* particle = particleTable->FindParticle("gamma");

    fParticleGun->SetParticleDefinition(particle);
    fParticleGun->SetParticleMomentumDirection(G4ThreeVector(0., 0., 1.)); // Shoot along Z
    fParticleGun->SetParticleEnergy(6. * MeV);
    fParticleGun->SetParticlePosition(G4ThreeVector(0., 0., -0.4 * m)); // Start near the edge of the world
}

MyPrimaryGenerator::~MyPrimaryGenerator() {
    delete fParticleGun; // Clean up memory
}

void MyPrimaryGenerator::GeneratePrimaries(G4Event* anEvent) {
    // CRITICAL: This line tells Geant4 to actually fire the gun for every event.
    // Without this, /run/beamOn will run but nothing will happen.
    fParticleGun->GeneratePrimaryVertex(anEvent);
}
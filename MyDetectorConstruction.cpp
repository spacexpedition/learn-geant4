//
// Created by Anmol on 04-01-2026.
//

#include "MyDetectorConstruction.h"

#include "G4Box.hh"
#include "G4LogicalVolume.hh"
#include "G4PVPlacement.hh"
#include "G4NistManager.hh"
#include "G4SystemOfUnits.hh"

MyDetectorConstruction::MyDetectorConstruction() {

}

MyDetectorConstruction::~MyDetectorConstruction() {

}

G4VPhysicalVolume* MyDetectorConstruction::Construct() {

    G4cout << "MyDetectorConstruction::starting construction.." << G4endl;
    //material define (Air)
    G4NistManager* nist = G4NistManager::Instance();
    G4Material* worldMat = nist->FindOrBuildMaterial("G4_AIR");

    if (worldMat) {
        G4cout<<"Success! Found material: "<<worldMat->GetName()<<G4endl;
    }
    else {
        G4cout<<"ERROR! worldMat is Null! "<<G4endl;
    }


    // Solid define (shape)
    //half length is used by geant4

    G4Box* solidworld = new G4Box("solidWorld", 0.5*m, 0.5*m,0.5*m);

    //logical volume define
    G4LogicalVolume *logicWorld = new G4LogicalVolume(solidworld, worldMat, "logicWorld");

    G4VPhysicalVolume *physWorld = new G4PVPlacement(
        0,  //no rotation
        G4ThreeVector(0.0, 0.0, 0.0),
        logicWorld,
        "physWorld",
        0,
        false,
        0,
        true
        );



    return physWorld;
}

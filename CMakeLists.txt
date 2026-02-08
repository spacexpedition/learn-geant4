cmake_minimum_required(VERSION 3.16...3.30)
project(learn_geant4)

# Find Geant4 with all common UI/Vis drivers
find_package(Geant4 REQUIRED ui_all vis_all)

# Use the Geant4_USE_FILE for older style,
# but modern G4 11+ prefers target_link_libraries directly
include(${Geant4_USE_FILE})

set(CMAKE_CXX_STANDARD 17) # G4 11.3 works best with 17 or 20
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Collect all sources
set(SOURCES
        main.cpp
        MyDetectorConstruction.cpp
        MyDetectorConstruction.h
        MyPhysicsList.cpp
        MyPhysicsList.h
        MyPrimaryGenerator.cpp
        MyPrimaryGenerator.h
        Action_Initialization.cpp
        Action_Initialization.h
)

add_executable(learn_geant4 ${SOURCES})

# Modern way to link Geant4
target_link_libraries(learn_geant4 ${Geant4_LIBRARIES})

# Windows specific: copy macros to build directory so they are found easily
if(WIN32)
    add_custom_command(TARGET learn_geant4 POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different
            "${PROJECT_SOURCE_DIR}/vis.mac"
            "$<TARGET_FILE_DIR:learn_geant4>/vis.mac")
endif()
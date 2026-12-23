#include "main.h"

//Functions for Robot
void setIntake(int intakePower){
    Intake.move(intakePower);
}

void setLift(int liftPower){
    Lift.move(liftPower);
}

void setClam(int clamPower){
    Clam.move(clamPower);
}

void setClamLifter(int clamlifterPower){
    ClamLifter.move(clamlifterPower);
}
//PIDs

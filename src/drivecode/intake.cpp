#include "main.h"

pros::Motor intake(7);

IntakeState intakeState = IntakeState::OFF;
bool button1Pressed = false;
bool button2Pressed = false;


void updateIntake() {
    // L1: intake button
    // checks if L1 is currently pressed and wasn't pressed before
    if (controller.get_digital(pros::E_CONTROLLER_DIGITAL_L1) && !button1Pressed) {
        
        // if the intake is not currently intaking, start intaking and set state to INTAKE
        if (intakeState != IntakeState::INTAKE) {
            intake.move_velocity(100);
            intakeState = IntakeState::INTAKE;
        } 

        // otherwise, stop the intake and set the state to OFF
        else {
            intake.move_velocity(0);
            intakeState = IntakeState::OFF;
        }

        // mark that the button is now pressed
        button1Pressed = true;

    // otherwise, if L1 is not currently pressed, mark that the button is not pressed
    } else if (!controller.get_digital(pros::E_CONTROLLER_DIGITAL_L1)) {
        button1Pressed = false;
    }

    // L2: outtake button
    // checks if L2 is currently pressed and wasn't pressed before
    if (controller.get_digital(pros::E_CONTROLLER_DIGITAL_L2) && !button2Pressed) {

        // if the intake is not currently outtaking, start outtaking and set state to OUTTAKE
        if (intakeState != IntakeState::OUTTAKE) {
            intake.move_velocity(-100);
            intakeState = IntakeState::OUTTAKE;
        }

        // otherwise, stop the intake and set the state to OFF
        else {
            intake.move_velocity(0);
            intakeState = IntakeState::OFF;
        }

        // mark that the button is now pressed
        button2Pressed = true;
        
    // otherwise, if L2 is not currently pressed, mark that the button is not pressed
    } else if (!controller.get_digital(pros::E_CONTROLLER_DIGITAL_L2)) {
        button2Pressed = false;
    }
}
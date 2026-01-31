#include "main.h"

extern pros::Motor intake;
enum class IntakeState { OFF = 0, INTAKE = 1, OUTTAKE = 2 };

extern IntakeState intakeState;
extern bool button1Pressed;
extern bool button2Pressed;

void updateIntake();


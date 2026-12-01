#include "robot-config.h"
#include "vex.h"
#include "PID.h"
#include "lift.h"
#include "util.h"
#include "autons.h"
#include "drive.h"
  // Chassis.turnAngle(180, 0.5, 0.5, 0.001, 0);
  // Chassis.driveDistance(49, 1, 2, 0.01, 0.1); 
using namespace vex;
void rightAuton() {
  

  // drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT5);
  //forwardsToPoint(double targetX, double targetY, double turnTolerance, double turnkP, double turnkI, double turnkD, double driveTolerance, double drivekP, double drivekI, double drivekD) {
  //drive(double WheelDiameter, double GearRatio, double startX, double startY, double startAngle, vex::motor_group driveLeft, vex::motor_group driveRight, vex::motor_group LiftMotors, int inertialPort) :

  // drive Chassis(3.25, 4.0/3, 0, 0, 0, leftDrive, rightDrive, LiftMotors, PORT5);
  // Chassis.forwardsToPoint(24, 24, 0.5, 0.5, 0.0, 0.0, 1, 2, 0.0, 0.0);


  //wall
    drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT2);
    lift lift(PORT20, PORT11, Brain.ThreeWirePort.A);
    rightToggle.setVelocity(100, percent);
    LiftMotors.setVelocity(100, percent);
    rightToggle.spinFor(forward, 400, degrees);
    LiftMotors.spinFor(reverse, 600, degrees); 
    Chassis.turnAngle(-24, 0.5, 0.5, 0, 0);
    Chassis.driveDistance(32, 0.1, 4, 1, 0.3);
    LiftMotors.spinFor(forward, 400, degrees);
    ClawPiston.set(true);
    Chassis.driveDistance(-6, 0.1, 3, 1, 0.3);
    LiftMotors.spinFor(forward, 200, degrees);
    Chassis.turnAngle(68, 0.5, 0.5, 0, 0);
    Chassis.driveDistance(8, 0.1, 3, 1, 0.3);
    Chassis.turnAngle(5, 0.5, 0.5, 0, 0);
    Chassis.driveDistance(8, 0.1, 2, 1, 0.3);
    ClawPiston.set(false);
    LiftMotors.spinFor(reverse, 1000, degrees);
    Chassis.driveDistance(-10, 0.1, 5, 1, 0.3);

 //middle
    // drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT19);
    // lift lift(PORT20, PORT11, Brain.ThreeWirePort.A);
    // toggle.setVelocity(100, percent);
    // LiftMotors.setVelocity(100, percent);
    // toggle.spinFor(forward, 400, degrees);
    // LiftMotors.spinFor(reverse, 600, degrees); 
    // Chassis.turnAngle(-24, 0.5, 2, 0, 0);
    // Chassis.driveDistance(32, 0.1, 4, 1, 0.3);
    // LiftMotors.spinFor(forward, 500, degrees);
    // ClawPiston.set(false);
    // Chassis.driveDistance(-10, 0.1, 3, 1, 0.3);
    // Chassis.turnAngle(-37, 0.5, 0.5, 0, 0);
    // Chassis.driveDistance(33, 0.1, 3, 1, 0.3);
    // ClawPiston.set(true);
    // LiftMotors.spinFor(reverse, 1000, degrees);
    // Chassis.driveDistance(2, 0.1, 5, 1, 0.3);
    // Chassis.turnAngle(135, 0.1, 5, 1, 0.3);
    // Chassis.driveDistance(6, 0.1, 5, 1, 0.3);
    // LiftMotors.spinFor(forward, 1000, degrees);
    // ClawPiston.set(false);
    // Chassis.driveDistance(-10, 0.1, 5, 1, 0.3);
    // Chassis.turnAngle(-45, 0.5, 0.5, 0, 0);
    // Chassis.driveDistance(10, 0.1, 5, 1, 0.3);
    // ClawPiston.set(true);
    // LiftMotors.spinFor(reverse, 1600, degrees);
    



   //right // 20 point
    // drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT19);
    // lift lift(PORT20, PORT11, Brain.ThreeWirePort.A);
    // toggle.setVelocity(100, percent);
    // LiftMotors.setVelocity(100, percent);
    // toggle.spinFor(forward, 400, degrees);
    // LiftMotors.spinFor(reverse, 600, degrees); 
    // Chassis.turnAngle(-39, 0.5, 0.5, 0, 0);
    // Chassis.driveDistance(15, 0.1, 4, 1, 0.3);
    // LiftMotors.spinFor(forward, 600, degrees);
    // ClawPiston.set(false);
    // Chassis.driveDistance(-10, 0.1, 4, 1, 0.3);
    // Chassis.turnAngle(-30, 0.5, 0.5, 0, 0);
    // Chassis.driveDistance(33, 0.1, 5, 1, 0.3);
    // ClawPiston.set(true);
    /*
    
    
    
    
    
    
    
    
    
    */
    //20 points with extentions
    // drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT14);
    // lift lift(PORT10, PORT1, Brain.ThreeWirePort.H);
    // ClawPiston.set(false);
    // Chassis.driveDistance(4, 0.1, 6, 0.001, 0.05);
    // Chassis.driveDistance(-5, 0.1, 6, 0.001, 0.05);
    // Chassis.driveDistance(5, 0.1, 6, 0.001, 0.05);
    // Chassis.driveDistance(-48, 1, 2, 0.01, 0.1);
    // LiftMotors.setVelocity(100, percent);
    // LiftMotors.spinFor(reverse, 700, degrees, false); 
    // Chassis.turnAngle(-50, 0.5, 0.5, 0.001, 0);
    // Chassis.driveDistance(39, 1, 2, 0.01, 0.1);
    //  LiftMotors.spinFor(forward, 700, degrees); 
    // ClawPiston.set(true);
    // LiftMotors.spinFor(reverse, 700, degrees); 
/*









*/
//90 degrees
    // drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT14);
    // lift lift(PORT10, PORT1, Brain.ThreeWirePort.H);
    // ClawPiston.set(false);
    // Chassis.driveDistance(4, 0.1, 6, 0.001, 0.05);
    // Chassis.driveDistance(-5, 0.1, 6, 0.001, 0.05);
    // Chassis.driveDistance(5, 0.1, 6, 0.001, 0.05);
    // Chassis.driveDistance(-24, 1, 2, 0.01, 0.1);
    // LiftMotors.setVelocity(100, percent);
    // LiftMotors.spinFor(reverse, 500, degrees, false); 
    // Chassis.turnAngle(-90, 0.5, 0.5, 0.001, 0);
    // Chassis.driveDistance(30, 1, 2, 0.01, 0.1);
    //  LiftMotors.spinFor(forward, 500, degrees, false); 
    // ClawPiston.set(true);

    // Chassis.driveDistance(-5, 0.1, 5, 0.001, 0.05);
    // Chassis.turnAngle(-90, 0.5, 0.5, 0.001, 0.005);
    // Chassis.driveDistance(5, 0.1, 5, 0.001, 0.05);
    // ClawPiston.set(false);
    // Chassis.driveDistance(-5, 0.1, 5, 0.001, 0.05);
    // Chassis.turnAngle(90, 0.5, 0.6, 0.001, 0.005)
    // Chassis.driveDistance(5, 0.1, 5, 0.001, 0.05);
    // ClawPiston.set(true);


  /*drive Chassis(3.25, 4.0/3, 0, 0, 0, leftDrive, rightDrive, PORT1);
  Chassis.backwardsToPoint(0, 0, 0.25, 0.5, 0.01, 0.05, 0.25, 2, 0.05, 0.2);*/
            //40 point PID
  // Chassis.driveDistance(-5, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(6, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(-7, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(8, 0.25, 0.5, 0.01, 0.05);
  // Chassis.turnAngle(-45, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(23, 0.25, 0.5, 0.01, 0.05);
  // ClawPiston.set(false);
  // Chassis.driveDistance(-2, 0.25, 0.5, 0.01, 0.05);
  // Chassis.turnAngle(44, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(20, 0.25, 0.5, 0.01, 0.05);
  // ClawPiston.set(true);
  // Chassis.turnAngle(180, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(20, 0.25, 0.5, 0.01, 0.05);
  // ClawPiston.set(false);
  // Chassis.turnAngle(42, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(20, 0.25, 0.5, 0.01, 0.05);
  // ClawPiston.set(true);
  // Chassis.turnAngle(180, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(20, 0.25, 0.5, 0.01, 0.05);
  // ClawPiston.set(false);
  
}

void leftAuton() {
// 20 pionts
// drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT14);
// ClawPiston.set(false);
// Chassis.driveDistance(4, 0.1, 6, 0.001, 0.05);
// Chassis.driveDistance(-5, 0.1, 6, 0.001, 0.05);
// Chassis.driveDistance(5, 0.1, 6, 0.001, 0.05);
// Chassis.driveDistance(-48, 1, 2, 0.01, 0.1);
// LiftMotors.setVelocity(100, percent);
// LiftMotors.spinFor(reverse, 300, degrees, false); 
// LiftMotors.spinFor(forward, 300, degrees, false);
// Chassis.turnAngle(50, 0.5, 0.5, 0.001, 0);
// Chassis.driveDistance(38, 1, 2, 0.01, 0.1);
// ClawPiston.set(true);
    /*
    
    
    
    
    
    
    
    
    
    */
   // 20 pionts with extentions
// drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT14);
// ClawPiston.set(false);
// Chassis.driveDistance(4, 0.1, 6, 0.001, 0.05);
// Chassis.driveDistance(-5, 0.1, 6, 0.001, 0.05);
// Chassis.driveDistance(5, 0.1, 6, 0.001, 0.05);
// Chassis.driveDistance(-48, 1, 2, 0.01, 0.1);
// LiftMotors.setVelocity(100, percent);
// LiftMotors.spinFor(reverse, 700, degrees, false); 
// Chassis.turnAngle(44, 0.5, 0.5, 0.001, 0);
// Chassis.driveDistance(40, 1, 2, 0.01, 0.1);
// LiftMotors.spinFor(forward, 700, degrees); 
// ClawPiston.set(true);
// LiftMotors.spinFor(reverse, 700, degrees); 
/*








*/
//90 degrees
// drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT14);
// ClawPiston.set(false);
// Chassis.driveDistance(4, 0.1, 6, 0.001, 0.05);
// Chassis.driveDistance(-5, 0.1, 6, 0.001, 0.05);
// Chassis.driveDistance(5, 0.1, 6, 0.001, 0.05);
// Chassis.driveDistance(-24, 1, 2, 0.01, 0.1);
// LiftMotors.setVelocity(100, percent);
// LiftMotors.spinFor(reverse, 500, degrees, false); 
// Chassis.turnAngle(75, 0.5, 0.5, 0.001, 0);
// Chassis.driveDistance(38, 1, 2, 0.01, 0.1);
// LiftMotors.spinFor(forward, 500, degrees, false); 
// ClawPiston.set(true);

//ten point x and y
  /*drive Chassis(3.25, 4.0/3, 0, 0, 0, leftDrive, rightDrive, PORT1);
  Chassis.backwardsToPoint(0, 0, 0.25, 0.5, 0.01, 0.05, 0.25, 2, 0.05, 0.2);*/
          //ten point pid
  // drive Chassis(3.25, 5.0/3, leftDrive, rightDrive, PORT10);
  // Chassis.driveDistance(-5, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(6, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(-7, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(8, 0.25, 0.5, 0.01, 0.05);
            //40 point pid
  // drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, PORT10);
  // Chassis.driveDistance(-5, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(6, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(-7, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(8, 0.25, 0.5, 0.01, 0.05);
  // Chassis.turnAngle(45, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(23, 0.25, 0.5, 0.01, 0.05);
  // ClawPiston.set(false);
  // Chassis.driveDistance(-2, 0.25, 0.5, 0.01, 0.05);
  // Chassis.turnAngle(-44, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(20, 0.25, 0.5, 0.01, 0.05);
  // ClawPiston.set(true);
  // Chassis.turnAngle(180, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(20, 0.25, 0.5, 0.01, 0.05);
  // ClawPiston.set(false);
  // Chassis.turnAngle(-42, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(20, 0.25, 0.5, 0.01, 0.05);
  // ClawPiston.set(true);
  // Chassis.turnAngle(180, 0.25, 0.5, 0.01, 0.05);
  // Chassis.driveDistance(20, 0.25, 0.5, 0.01, 0.05);
  // ClawPiston.set(false);
  
  // drive Chassis(3.25, 4.0/3, 0, 0, 0, leftDrive, rightDrive, PORT1);
  
} 


void skillsAuton() {
//18 points
    //   drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT14);
    // lift lift(PORT10, PORT1, Brain.ThreeWirePort.H);
    // ClawPiston.set(false);
    // Chassis.driveDistance(4, 0.1, 6, 0.001, 0.05);
    // Chassis.driveDistance(-5, 0.1, 6, 0.001, 0.05);
    // Chassis.driveDistance(5, 0.1, 6, 0.001, 0.05);
    // Chassis.driveDistance(-48, 1, 2, 0.01, 0.1);
    // LiftMotors.setVelocity(100, percent);
    // LiftMotors.spinFor(reverse, 400, degrees, false); 
    // Chassis.turnAngle(-50, 0.5, 0.5, 0.001, 0);
    // Chassis.driveDistance(37, 1, 2, 0.01, 0);
    // LiftMotors.spinFor(forward, 400, degrees); 
    // ClawPiston.set(true);
    // wait(0.5, seconds);
    // Chassis.driveDistance(-30, 1, 2, 0.01, 0);
    // Chassis.turnAngle(50, 0.5, 0.5, 0.001, 0);
    // Chassis.driveDistance(-30, 1, 2, 0.01, 0);
    /*
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    */
   //20 points
    // drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT14);
    // lift lift(PORT10, PORT1, Brain.ThreeWirePort.H);
    //     ClawPiston.set(false);
    // Chassis.driveDistance(4, 0.1, 6, 0.001, 0.05);
    // Chassis.driveDistance(-5, 0.1, 6, 0.001, 0.05);
    // Chassis.driveDistance(5, 0.1, 6, 0.001, 0.05);
    // Chassis.driveDistance(-48, 1, 2, 0.01, 0.1);
    // LiftMotors.setVelocity(100, percent);
    // LiftMotors.spinFor(reverse, 700, degrees, false); 
    // Chassis.turnAngle(-50, 0.5, 0.5, 0.001, 0);
    // Chassis.driveDistance(39, 1, 2, 0.01, 0.1);
    //  LiftMotors.spinFor(forward, 700, degrees); 
    // ClawPiston.set(true);
    // wait(0.5, seconds);
    // Chassis.driveDistance(-12, 1, 1.9, 0.01, 0);
    // Chassis.turnAngle(-37, 0.5, 0.5, 0.001, 0);
    // Chassis.driveDistance(61, 1, 1.9, 0.01, 0);
    // Chassis.turnAngle (87, 0.5, 0.5, 0.001, 0);
    // Chassis.driveDistance(35, 1, 1.9, 0.01, 0);
    // ClawPiston.set(false);
    // Chassis.driveDistance(-10, 1, 1.9, 0.01, 0);
    // LiftMotors.spinFor(reverse, 900, degrees, false); 
    // Chassis.turnAngle (-50, 0.5, 0.5, 0.001, 0);
    // Chassis.driveDistance(-18, 1, 1.9, 0.01, 0);
    // Chassis.turnAngle (138, 0.5, 0.5, 0.001, 0);
    // Chassis.driveDistance(24, 1, 1.9, 0.01, 0);
    // LiftMotors.spinFor(forward, 500, degrees, false); 
    // ClawPiston.set(true);
    // Chassis.driveDistance(-24, 1, 1.9, 0.01, 0);
    //     Chassis.turnAngle (45, 0.5, 0.5, 0.001, 0);
    //        Chassis.driveDistance(57, 1, 1.9, 0.01, 0);
    /*
    
    
    
    
    
    
    
    
    
    
    */
    
    
    
    // Chassis.driveDistance(-30, 1, 2, 0.01, 0);
    // Chassis.turnAngle(-46, 0.5, 0.5, 0.001, 0);
    // Chassis.driveDistance(21, 1, 2, 0.01, 0);
    // ClawPiston.set(false);  







  // drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT14);
  //   lift lift(PORT10, PORT1, Brain.ThreeWirePort.H);
  //   Chassis.driveDistance(4, 0.1, 6, 0.001, 0.05);
  //   Chassis.driveDistance(-5, 0.1, 6, 0.001, 0.05);
  //   Chassis.driveDistance(5, 0.1, 6, 0.001, 0.05);
  //   Chassis.driveDistance(-48, 1, 2, 0.01, 0.1);
  //   LiftMotors.setVelocity(100, percent);
  //   LiftMotors.spinFor(reverse, 300, degrees, false); 
  //   LiftMotors.spinFor(forward, 300, degrees, false);
  //   Chassis.turnAngle(-50, 0.5, 0.5, 0.001, 0);
  //   Chassis.driveDistance(37, 1, 2, 0.01, 0.1);
  //   ClawPiston.set(true);

  //ten point
  /*drive Chassis(3.25, 4.0/3, 0, 0, 0, leftDrive, rightDrive, PORT1);
  Chassis.backwardsToPoint(0, 0, 0.25, 0.5, 0.01, 0.05, 0.25, 2, 0.05, 0.2);*/
}
  //Use functions to create a programming skills routine

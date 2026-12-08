#include "robot-config.h"
#include "vex.h"
#include "PID.h"
#include "lift.h"
#include "util.h"
#include "autons.h"
#include "drive.h"

using namespace vex;
void rightAuton() {


    drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT2);
    lift lift(PORT20, PORT11, Brain.ThreeWirePort.A);
    rightToggle.setVelocity(100, percent); 
    LiftMotors.setVelocity(100, percent);
    rightToggle.spinFor(forward, 400, degrees);
    LiftMotors.spinFor(reverse, 600, degrees); 
    Chassis.driveDistance(16, 0.1, 4, 1, 0.3);
    LiftMotors.spinFor(forward, 300, degrees);
    ClawPiston.set(true);
    //Chassis.driveDistance(-5, 0.1, 4, 1, 0.3);
    //Chassis.turnAngle(-90,0.5, 0.4, 0, 0);
    //Chassis.driveDistance(5, 0.1, 4, 1, 0.3);
    // Chassis.turnAngle(-90, 0.5, 0.4, 0, 0);
    // Chassis.driveDistance(24, 0.1, 2, 1, 0.3);
    // ClawPiston.set(false)
    
}
void leftAuton() {
    drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT2);
    lift lift(PORT20, PORT11, Brain.ThreeWirePort.A);
    leftToggle.setVelocity(100, percent); 
    LiftMotors.setVelocity(100, percent);
    leftToggle.spinFor(forward, 400, degrees);
    LiftMotors.spinFor(reverse, 600, degrees); 
    Chassis.driveDistance(19, 0.1, 4, 1, 0.3);
    LiftMotors.spinFor(forward, 300, degrees);
    ClawPiston.set(true);
    Chassis.driveDistance(-5, 0.1, 4, 1, 0.3);
} 


void skillsAuton() {
    // digital_out ClawPiston(Brain.ThreeWirePort.A);
  // int closeClaw() {
  //   wait(0.5, seconds);
  //   ClawPiston.set(false);
  //   return 0;
  // }
//   bool closeClaw() {  
//   ClawPiston.set(false);
//   return true;
// }
// drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT2);
//     lift lift(PORT20, PORT11, Brain.ThreeWirePort.A);
//     //Chassis.driveDistance(48, 0.1, 3, 1, 0.1);
//     rightToggle.setVelocity(100, percent); 
//     LiftMotors.setVelocity(100, percent);
//     rightToggle.spinFor(forward, 300, degrees);
//     LiftMotors.spinFor(reverse, 600, degrees, false); 
//     Chassis.turnAngle(-25, 0.5, 0.5, 0, 0); 
//     Chassis.driveDistance(40, 0.1, 3, 1, 0.1);
//     LiftMotors.spinFor(forward, 600, degrees);
//     ClawPiston.set(true);
//     Chassis.driveDistance(-6, 0.5, 3, 0, 0);
//     Chassis.turnAngle(-55, 0.5, 0.5, 0, 0);
//     Chassis.driveDistance(25, 0.1, 3, 1, 0.1);
//     Chassis.turnAngle(-83, 0.5, 0.5, 0, 0);
//     Chassis.driveDistance(-62, 0.1, 3, 1, 0.1);//the backward in to wall before matchload`
//     Chassis.driveDistance(6, 0.1, 3, 1, 0.1);//backward from the wall before turning
//     Chassis.turnAngle(-90, 0.5, 0.5, 0, 0);//THE ANGLE
//     Chassis.driveDistance(30, 0.1, 3, 1, 0.1);//go to the matchloader
//     ClawPiston.set(false);
//     Chassis.driveDistance(-15, 0.1, 3, 1, 0.1);
//     LiftMotors.spinFor(reverse, 1000, degrees, false);
//     Chassis.turnAngle(85 , 0.5, 0.5, 0, 0);
//     Chassis.driveDistance(40, 0.1, 3, 1, 0.1); 
//     LiftMotors.spinFor(forward, 1000, degrees);
//     ClawPiston.set(true);
//     Chassis.driveDistance(-20, 0.1, 3, 1, 0.1);
//     Chassis.turnAngle(-135, 0.5, 0.5, 0, 0);
//     Chassis.driveDistance(-55, 0.1, 3, 1, 0.1);





   drive Chassis(3.25, 4.0/3, leftDrive, rightDrive, LiftMotors, PORT2);
    lift lift(PORT20, PORT11, Brain.ThreeWirePort.A);
    //Chassis.driveDistance(48, 0.1, 3, 1, 0.1);
    rightToggle.setVelocity(100, percent); 
    LiftMotors.setVelocity(100, percent);
    rightToggle.spinFor(forward, 300, degrees);
    LiftMotors.spinFor(reverse, 600, degrees, false); 
    Chassis.driveDistance(18, 0.1, 3, 1, 0.1);
    LiftMotors.spinFor(forward, 500, degrees);
    ClawPiston.set(true);
    Chassis.driveDistance(-6, 0.5, 3, 0, 0);
    Chassis.turnAngle(-50, 0.5, 0.4, 0, 0);
    Chassis.driveDistance(25, 0.1, 3, 1, 0.1);
    Chassis.turnAngle(-85, 0.5, 0.4, 0, 0);
    Chassis.driveDistance(-61, 0.1, 3, 1, 0.1);//the backward in to wall before matchload`
    Chassis.driveDistance(6, 0.1, 3, 1, 0.1);//backward from the wall before turning
    Chassis.turnAngle(-94, 0.5, 0.4, 0, 0);//THE ANGLE
    Chassis.driveDistance(29, 0.1, 3, 1, 0.1);//go to the matchloader
    ClawPiston.set(false);
    LiftMotors.spinFor(reverse, 100, degrees, false);
    Chassis.driveDistance(-19, 0.1, 3, 1, 0.1);
    LiftMotors.spinFor(reverse, 1000, degrees, false);
    Chassis.turnAngle(85 , 0.5, 0.4, 0, 0);
    Chassis.driveDistance(40, 0.1, 3, 1, 0.1); 
    LiftMotors.spinFor(forward, 1000, degrees);
    ClawPiston.set(true);
    Chassis.driveDistance(-40, 0.1, 3, 1, 0.1);
    Chassis.turnAngle(-89, 0.5, 0.4, 0, 0);
    Chassis.driveDistance(17, 0.1, 3, 1, 0.1);
    ClawPiston.set(false);
    LiftMotors.spinFor(reverse, 100, degrees, false);
    Chassis.driveDistance(-19, 0.1, 3, 1, 0.1);
    LiftMotors.spinFor(reverse, 1500, degrees, false);
    Chassis.turnAngle(89 , 0.5, 0.4, 0, 0);
    Chassis.driveDistance(43, 0.1, 1, 1, 0.1); 
    LiftMotors.spinFor(forward, 1000, degrees);
    ClawPiston.set(true);
    Chassis.driveDistance(-20, 0.1, 3, 1, 0.1);
    Chassis.turnAngle(-135, 0.5, 0.5, 0, 0);
    Chassis.driveDistance(-65, 0.1, 2, 1, 0.1);



    // Chassis.driveDistance(50, 0.1, 3, 1, 0.1);
    // Chassis.driveDistance(-40, 0.1, 3, 1, 0.1);
    // LiftMotors.spinFor(forward, 300, degrees, false);
    // Chassis.turnAngle(-85, 0.5, 0.5, 0, 0);
    // Chassis.driveDistance(12, 0.1, 3, 1, 0.1);
    // ClawPiston.set(false);
    // Chassis.driveDistance(-12, 0.1, 3, 1, 0.1);
    // Chassis.turnAngle(85, 0.5, 0.5, 0, 0);
    // Chassis.driveDistance(40, 0.1, 3, 1, 0.1);
    // LiftMotors.spinFor(forward, 1000, degrees);


     



    // Chassis.driveDistance(-6, 0.1, 4, 1, 0.3);
    // Chassis.turnAngle(50, 0.5, 0.5, 0, 0);
    // Chassis.driveDistance(30, 0.1, 4, 1, 0.3);
    // Chassis.turnAngle(-30, 0.5, 0.5, 0, 0);
    // Chassis.driveDistance(30, 0.1, 4, 1, 0.3);
    // Chassis.turnAngle(100, 0.5, 0.6, 0, 0.001);
    // Chassis.driveDistance(10, 0.1, 4, 1, 0.3);
    // // ClawPiston.set(false);
    // Chassis.driveDistance(-20, 0.1, 4, 0.01, 0.3);

    // Chassis.turnAngle(85, 0.5, 0., 0, 0);
    // Chassis.driveDistance(35, 0.1, 4, 1, 0.3);
    // LiftMotors.spinFor(forward, 800, degrees);
    // // ClawPiston.set(true);
    // LiftMotors.spinFor(reverse, 1000, degrees, false);
    // Chassis.turnAngle(85, 0.5, 0., 0, 0);
    // Chassis.driveDistance(35, 0.1, 4, 1, 0.3);
    // LiftMotors.spinFor(forward, 800, degrees);
    // // ClawPiston.set(true);

    
    // Chassis.driveDistance(-30, 0.1, 4, 1, 0.3);
    // // Chassis.turnAngle(-45, 0.5, 0.5, 0, 0);
    // Chassis.driveDistance(21, 0.1, 4, 1, 0.3);
    // Chassis.turnAngle(90, 0.5, 0.5, 0, 0);
    // Chassis.driveDistance(18, 0.1, 4, 1, 0.3);

    // vex::thread closeClawThread(closeClaw);
//random stuff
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


#include <AFMotor.h>

#define IR1 A0
#define IR2 A1


AF_DCMotor motor1(1, MOTOR12_1KHZ); 
AF_DCMotor motor2(2, MOTOR12_1KHZ); 
AF_DCMotor motor3(3, MOTOR34_1KHZ);
AF_DCMotor motor4(4, MOTOR34_1KHZ);


char command; 

void setup() 
{       
  Serial.begin(9600);  
  pinMode(IR1, INPUT);
  pinMode(IR2, INPUT);
    
}

void loop(){
    
  if(Serial.available() > 0){ 
    command = Serial.read(); 
    Stop(); 
    
    Serial.println(command);
    
    
    switch(command){
    case 'F':  
      forward();
      break;
    case 'B':  
       back();
      break;
    case 'L':  
      left();
      break;
    case 'R':
      right();
      break;
    }
    
    
   
    int Right = digitalRead(IR1);
    int Left = digitalRead(IR2);
    
    if(Right == 1 || Left == 1) {
      motor1.setSpeed(255);
      motor1.run(BACKWARD);
      motor2.setSpeed(255);
      motor2.run(BACKWARD);
      motor3.setSpeed(255);
      motor3.run(BACKWARD);
      motor4.setSpeed(255);
      motor4.run(BACKWARD);
      
    }else if(Right == 0 || Left == 0) {
      command = Serial.read();
    }
 }
}

void forward()
{
  motor1.setSpeed(150); 
  motor1.run(FORWARD); 
  motor2.setSpeed(150); 
  motor2.run(FORWARD); 
  motor3.setSpeed(150);
  motor3.run(FORWARD); 
  motor4.setSpeed(150);
  motor4.run(FORWARD); 
}

void back()
{
  motor1.setSpeed(150); 
  motor1.run(BACKWARD); 
  motor2.setSpeed(150); 
  motor2.run(BACKWARD); 
  motor3.setSpeed(150); 
  motor3.run(BACKWARD); 
  motor4.setSpeed(150); 
  motor4.run(BACKWARD); 
}

void left()
{
  motor1.setSpeed(200); 
  motor1.run(BACKWARD); 
  motor2.setSpeed(200); 
  motor2.run(BACKWARD); 
  motor3.setSpeed(200); 
  motor3.run(FORWARD);  
  motor4.setSpeed(200); 
  motor4.run(FORWARD);  
}

void right()
{
  motor1.setSpeed(200); 
  motor1.run(FORWARD); 
  motor2.setSpeed(200); 
  motor2.run(FORWARD); 
  motor3.setSpeed(200); 
  motor3.run(BACKWARD); 
  motor4.setSpeed(200); 
  motor4.run(BACKWARD); 
} 

void Stop()
{
  motor1.setSpeed(0); 
  motor1.run(RELEASE); 
  motor2.setSpeed(0); 
  motor2.run(RELEASE); 
  motor3.setSpeed(0); 
  motor3.run(RELEASE); 
  motor4.setSpeed(0); 
  motor4.run(RELEASE); 
}

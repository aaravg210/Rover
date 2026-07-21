  //H-bridge 1 (left)
  #define EnA_1 _
  #define In1_1 _
  #define In2_1 _


  #define EnB_1 _
  #define In3_1 _
  #define In4_1 _


  //H-bridge 2 (right)
  #define EnA_2 _
  #define In1_2 _
  #define In2_2 _



  #define EnB_2 _
  #define In3_2 _
  #define In4_2 _



// Left_Sensor
const int trigPin_L = _;
const int echoPin_L = _;



long duration_L;
float distanceCm_L;



// Top_Sensor
const int trigPin_T = _;
const int echoPin_T = _;



long duration_T;
float distanceCm_T;



//Right_Sensor
const int trigPin_R = _;
const int echoPin_R = _;



long duration_R;
float distanceCm_R;



// SideLeft_Sensor
const int trigPin_SL = _;
const int echoPin_SL = _;



long duration_SL;
float distanceCm_SL;



//SideRight_Sensor
const int trigPin_SR = _;
const int echoPin_SR = _;



long duration_SR;
float distanceCm_SR;



//grabber
#include <Sensor.h>
Servo predator;


void setup() {


  //Motors Setup
  pinMode(EnA_1, output);
  pinMode(In1_1, output);
  pinMode(In2_1, output);




  pinMode(EnB_1, output);
  pinMode(In3_1, output);
  pinMode(In4_1, output);




  pinMode(EnA_2, output);
  pinMode(In1_2, output);
  pinMode(In2_2, output);





  pinMode(EnB_2, output);
  pinMode(In3_2, output);
  pinMode(In4_2, output);




  //Sensor Setup
  Serial.begin(9600);
  pinMode(trigPin_L = OUTPUT);
  pinMode(echoPin_L = INPUT);
 
  pinMode(trigPin_T = OUTPUT);
  pinMode(echoPin_T = INPUT);






  pinMode(trigPin_R = OUTPUT);
  pinMode(echoPin_R = INPUT);






  pinMode(trigPin_SL = OUTPUT);
  pinMode(echoPin_SL = INPUT);






  pinMode(trigPin_SR = OUTPUT);
  pinMode(echoPin_SR = INPUT);




  //grabber
  predator.attach(_);
  predator.write(0);


}








void MoveFoward(){
// not sure the wheel direction, if this goes back, it is backward function
  //H-bridge 1
  digitalWrite(EnA_1, _);
  digitalWrite(En1_1, HIGH);
  digitalWrite(En2_1, LOW);



  digitalWrite(EnB_1, _);
  digitalWrite(En3_1, HIGH);
  digitalWrite(En4_1, LOW);




  //H-bridge 2
  digitalWrite(EnA_2, _);
  digitalWrite(En1_2, LOWH);
  digitalWrite(En2_2, HIGH);



  digitalWrite(EnB_2, _);
  digitalWrite(En3_2, LOW);
  digitalWrite(En4_2, HIGH);
}




void MoveBackward(){
// not sure the wheel direction, if this goes foward, it is foward function
    //H-bridge 1
  digitalWrite(EnA_1, _);
  digitalWrite(En1_1, LOW);
  digitalWrite(En2_1, HIGH);


  digitalWrite(EnB_1, _);
  digitalWrite(En3_1, LOW);
  digitalWrite(En4_1, HIGH);


  //H-bridge 2
  digitalWrite(EnA_2, _);
  digitalWrite(En1_2, HIGH);
  digitalWrite(En2_2, LOW);


  digitalWrite(EnB_2, _);
  digitalWrite(En3_2, HIGH);
  digitalWrite(En4_2, LOW);
}




void stop(){
// not sure the wheel direction, if this goes foward, it is foward function
    //H-bridge 1
  digitalWrite(EnA_1, _);
  digitalWrite(En1_1, LOW);
  digitalWrite(En2_1, LOW);


  digitalWrite(EnB_1, _);
  digitalWrite(En3_1, LOW);
  digitalWrite(En4_1, LOW);


  //H-bridge 2
  digitalWrite(EnA_2, _);
  digitalWrite(En1_2, LOW);
  digitalWrite(En2_2, LOW);


  digitalWrite(EnB_2, _);
  digitalWrite(En3_2, LOW);
  digitalWrite(En4_2, LOW);
}




void ShiftRight(){
//not sure the direction of the wheels, if this goes left, it's a left function
    //H-bridge 1
  digitalWrite(EnA_1, _);
  digitalWrite(En1_1, LOW);
  digitalWrite(En2_1, HIGH);


  digitalWrite(EnB_1, _);
  digitalWrite(En3_1, High);
  digitalWrite(En4_1, LOW);


  //H-bridge 2
  digitalWrite(EnA_2, _);
  digitalWrite(En1_2, HIGH);
  digitalWrite(En2_2, LOW);


  digitalWrite(EnB_2, _);
  digitalWrite(En3_2, LOW);
  digitalWrite(En4_2, HIGH);  
}




void ShiftLeft(){
//not sure the direction of the wheels, if this goes right, it's a right function
    //H-bridge 1
  digitalWrite(EnA_1, _);
  digitalWrite(En1_1, HIGH);
  digitalWrite(En2_1, LOW);


  digitalWrite(EnB_1, _);
  digitalWrite(En3_1, LOW);
  digitalWrite(En4_1, HIGH);


  //H-bridge 2
  digitalWrite(EnA_2, _);
  digitalWrite(En1_2, LOW);
  digitalWrite(En2_2, HIGH);


  digitalWrite(EnB_2, _);
  digitalWrite(En3_2, HIGH);
  digitalWrite(En4_2, LOW);  
}




void TurnRight(){
//need to experiment this, find the # seconds that give 45 degrees turn
//also not sure if this is turning left or right
  //H-bridge 1
  digitalWrite(EnA_1, _);
  digitalWrite(En1_1, HIGH);
  digitalWrite(En2_1, LOW);


  digitalWrite(EnB_1, _);
  digitalWrite(En3_1, HIGH);
  digitalWrite(En4_1, LOW);


  //H-bridge 2
  digitalWrite(EnA_2, _);
  digitalWrite(En1_2, HIGH);
  digitalWrite(En2_2, LOW);


  digitalWrite(EnB_2, _);
  digitalWrite(En3_2, HIGH);
  digitalWrite(En4_2, LOW);
}





void TurnLeft(){
//need to experiment this, find the # seconds that give 45 degrees turn
//also not sure if this is turning left or right
  //H-bridge 1
  digitalWrite(EnA_1, _);
  digitalWrite(En1_1, LOW);
  digitalWrite(En2_1, HIGH);


  digitalWrite(EnB_1, _);
  digitalWrite(En3_1, LOW);
  digitalWrite(En4_1, HIGH);


  //H-bridge 2
  digitalWrite(EnA_2, _);
  digitalWrite(En1_2, LOW);
  digitalWrite(En2_2, HIGH);


  digitalWrite(EnB_2, _);
  digitalWrite(En3_2, LOW);
  digitalWrite(En4_2, HIGH);
}




void Grab(){
//need to decide how many degrees is closing the grip
    predator.write(0);
    delay(50);
    predator.write(_);
  }
 




void Loosen(){
  predator.write(_);
  delay(50);
  predator.write(0);
}




void getSensorsDistances(){
  //left sensor's distance
  digitalWrite(trigPin_L, LOW);
  delaymicroseconds(5);
  digitalWrite(trigPin_L, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin_L, LOW);




  duration_L = pulseIn(echoPin, HIGH);


  distanceCm_L = (393.0 * (duration / 1000000.0)/2.0)*100


  // right sensor's distance
  digitalWrite(trigPin_R, LOW);
  delaymicroseconds(5);
  digitalWrite(trigPin_R, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin_R, LOW);


  duration_R = pulseIn(echoPin, HIGH);


  distanceCm_R = (393.0 * (duration / 1000000.0)/2.0)*100


  // SideLeft sensor's distance
  digitalWrite(trigPin_SL, LOW);
  delaymicroseconds(5);
  digitalWrite(trigPin_SL, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin_SL, LOW);




  duration_SL = pulseIn(echoPin, HIGH);




  distanceCm_SL = (393.0 * (duration / 1000000.0)/2.0)*100




  // SideRight sensor's distance
  digitalWrite(trigPin_SR, LOW);
  delaymicroseconds(5);
  digitalWrite(trigPin_SR, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin_SR, LOW);


  duration_SR = pulseIn(echoPin, HIGH);


  distanceCm_SR = (393.0 * (duration / 1000000.0)/2.0)*100


  //predator sensor distance
  digitalWrite(trigPin_T, LOW);
  delaymicroseconds(5);
  digitalWrite(trigPin_T, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin_T, LOW);



  duration_T = pulseIn(echoPin, HIGH);



  distanceCm_T = (393.0 * (duration / 1000000.0)/2.0)*100
}





void Zone1Movements(){
    if (distanceCm_L >= 12.0 && distanceCm_R >= 12.0){
    MoveFoward();
  }


  if (distanceCm_L < 12.0 && distanceCm_R >= 12.0){
    ShiftRight();
  }


  if (distanceCm_L >= 12.0 && distanceCm_R < 12.0){
    ShiftLeft();
  }


  if (distanceCm_L < 12.0 && distanceCm_R < 12.0){
    ShiftLeft();
    if (distanceCm_SL <= 5.0){
      ShiftRight();
    }
}




void loop() {
  // put your main code here, to run repeatedly:
getSensorsDistance();




//use width to differentiate the zones
if (distanceCm_SL+distanceCm_SR < a){
  //a =  width in zone 2 (choose a slightly smaller number)
Zone1Movements();
}




//enter zone 2 and adjust location to the center
if (distanceCm_SL+distanceCm_SR >= a){
  if (distanceCm_SL < distanceCm_SR){
    ShiftRight();
  }
  if (distanceCm_SL > distanceCm_SR){
    ShiftLeft();
  }
  if (distanceCm_SL == distanceCm_SR){
    stop();
    TurnLeft();
    //decide angles amount
    MoveFoward();
    if (distanceCm_T < 1.5){
    stop();
    grab();
    }
    TurnLeft();
    Turnleft();
    TurnLeft();
    TurnLeft();
    //turn 4 times as each turn is 45 degrees (still depends on the amount of angles it turns), want to turn 180




    MoveFoward();
      if (distanceCm_L == b){
        //find the distance of center of drop zone from sensors to the wooden edge
        stop()
      }
    TurnLeft();
    //the amount of times rover turns depends on the drop zone




    Loosen();


    stop();
  }


}


}
 
 


}




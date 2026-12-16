
#include <IRremote.hpp>#

//byte command;
int redPin =6; //1
int bluPin =9; //3
int greenPin =5; //2
int redLevel = 255;
int bluLevel = 255;
int greenLevel = 255;

String state ="";

void setup() {
  Serial.begin(115200);
  IrReceiver.begin(8, ENABLE_LED_FEEDBACK);
  Serial.println("Ready!");
  pinMode(redPin,HIGH);
  pinMode(bluPin,HIGH);
  pinMode(greenPin,HIGH);

}

void loop() {
  if (IrReceiver.decode()) {

    uint8_t command = IrReceiver.decodedIRData.command;

    if (!(IrReceiver.decodedIRData.flags & IRDATA_FLAGS_IS_REPEAT)) {

      Serial.print("Command: ");
      Serial.println(command, HEX);

      if (command == 0x15) {
        Serial.println("Button +");
        if(state=="all"){
          redLevel =redLevel + 15;
          bluLevel =bluLevel + 15;
          greenLevel =greenLevel + 15;
          analogWrite(redPin,redLevel);
          analogWrite(bluPin,bluLevel);
          analogWrite(greenPin,greenLevel);           
        }
        if(state=="green"){
          greenLevel =greenLevel + 15;
          analogWrite(redPin,redLevel);
          analogWrite(bluPin,bluLevel);
          analogWrite(greenPin,greenLevel);           
        }
        if(state=="red"){
          redLevel =redLevel + 15;
          analogWrite(redPin,redLevel);
          analogWrite(bluPin,bluLevel);
          analogWrite(greenPin,greenLevel);           
        } 
        if(state=="blue"){
          bluLevel =bluLevel + 15;
          analogWrite(redPin,redLevel);
          analogWrite(bluPin,bluLevel);
          analogWrite(greenPin,greenLevel);           
        }
 
      }
      else if (command == 0x43) {
        Serial.println("Button on/off");
                greenLevel=255;
        bluLevel=255;
        redLevel=255;
        analogWrite(redPin,redLevel);
        analogWrite(bluPin,bluLevel);
        analogWrite(greenPin,greenLevel);

        state="all";

      }
      else if (command == 0x07) {
        Serial.println("Button -");
        if(state=="all"){
          redLevel =redLevel - 15;
          bluLevel =bluLevel - 15;
          greenLevel =greenLevel - 15;
          analogWrite(redPin,redLevel);
          analogWrite(bluPin,bluLevel);
          analogWrite(greenPin,greenLevel);           
        }
        if(state=="green"){
          greenLevel =greenLevel - 15;
          analogWrite(redPin,redLevel);
          analogWrite(bluPin,bluLevel);
          analogWrite(greenPin,greenLevel);           
        }
        if(state=="red"){
          redLevel =redLevel - 15;
          analogWrite(redPin,redLevel);
          analogWrite(bluPin,bluLevel);
          analogWrite(greenPin,greenLevel);           
        } 
        if(state=="blue"){
          bluLevel =bluLevel - 15;
          analogWrite(redPin,redLevel);
          analogWrite(bluPin,bluLevel);
          analogWrite(greenPin,greenLevel);           
        }
      }
      else if (command == 0x16) {
        Serial.println("Button all");

      }
      else if (command == 0x0C) {
        Serial.println("Button red");
        greenLevel=0;
        bluLevel=0;
        redLevel=255;
        state = "red";
        
        analogWrite(redPin,255);
        analogWrite(bluPin,0);
        analogWrite(greenPin,0);
      }
      else if (command == 0x18) {
        state="green";
        greenLevel=255;
        bluLevel=0;
        redLevel=0;

        Serial.println("Button green");
        analogWrite(redPin,0);
        analogWrite(bluPin,0);
        analogWrite(greenPin,greenLevel);        
      }
      else if (command == 0x5E) {
        Serial.println("Button blue");
        state="blue";
        greenLevel=0;
        bluLevel=255;
        redLevel=0;
        analogWrite(redPin,redLevel);
        analogWrite(bluPin,bluLevel);
        analogWrite(greenPin,greenLevel);        
      }      Serial.print(state);

      if (bluLevel > 255) bluLevel = 255;
      if (bluLevel < 0)   bluLevel = 0;

      if (redLevel > 255) redLevel = 255;
      if (redLevel < 0)   redLevel = 0;

      if (greenLevel > 255) greenLevel = 255;
      if (greenLevel < 0)   greenLevel = 0;    
      analogWrite(redPin,redLevel);
      analogWrite(bluPin,bluLevel);
      analogWrite(greenPin,greenLevel); 
      Serial.println(redLevel);
      Serial.println(bluLevel);
      Serial.println(greenLevel);

    }

    IrReceiver.resume();
 
  }
}


int flame =2;
int pump =7;
//int buzzer =8;
void setup() {
  
  pinMode(pump,OUTPUT); // نعرف انو الماطر جهاز اخراج 
  pinMode(flame,INPUT); //تعريف انو حساس اللهب جهاز ادخال 
//pinMode(buzzer,OUTPUT);
}

void loop() {
int flameState = digitalRead(flame);

if (flameState == LOW){ // لو قرا الحساس اشاره LOW يشغل الماطور والعكس صحيح 
    delay(5000);        //  بعض الحساسات اشاراتها مختلفها ممكن تكون HIGH بدل LOW 

    digitalWrite(pump,HIGH);
  //digitalWrite(buzzer,HIGH);

}else{

    digitalWrite(pump,LOW);
    //digitalWrite(buzzer,LOW);
  }

}

#include <WiFi.h>
#include <WebServer.h>

const char* ssid = "Smart_Campus_Group02";
const char* password = "YOUR_WIFI_PASSWORD";
WebServer server(80);

const int gateIR = 19;
const int buzzerPin = 12;
const int classIR = 14;
const int classLED = 27;
const int relayPin = 18;
const int ldrPower = 33;
const int ldrGND = 32;
const int ldrPin = 34;
const int streetLED = 25;

bool autoMode = true;
bool manualClass = false;
bool manualFan = false;
bool manualStreet = false;
bool manualBuzzer = false;

void setFan(bool state) {
if (state) {
pinMode(relayPin, OUTPUT);
digitalWrite(relayPin, LOW); // Fan ON
} else {
pinMode(relayPin, INPUT);    // Wire nikaalne jaisa 100% Disconnect = Fan OFF
}
}

void handleRoot() {
String html = "<!DOCTYPE html><html><head><meta name='viewport' content='width=device-width, initial-scale=1'>";
html += "<meta charset='UTF-8'>";
html += "<style>";
html += "*{box-sizing:border-box;margin:0;padding:0;font-family:'Segoe UI',Roboto,sans-serif;}";
html += "body{background:linear-gradient(135deg,#0f172a,#1e293b);color:#fff;min-height:100vh;padding:18px;display:flex;flex-direction:column;align-items:center;}";
html += ".header{width:100%;max-width:400px;background:linear-gradient(90deg,#0284c7,#2563eb);padding:14px;border-radius:14px;text-align:center;box-shadow:0 6px 20px rgba(37,99,235,0.4);}";
html += ".header h2{font-size:20px;letter-spacing:0.5px;}";
html += ".header p{font-size:12px;opacity:0.9;margin-top:3px;}";
html += ".status{width:100%;max-width:400px;background:#16a34a;color:#fff;text-align:center;padding:8px;border-radius:10px;margin:12px 0;font-weight:700;font-size:14px;letter-spacing:1px;box-shadow:0 4px 12px rgba(22,163,74,0.35);}";
html += ".mode-btn{display:block;width:100%;max-width:400px;text-decoration:none;background:" + String(autoMode ? "#2563eb" : "#334155") + ";color:#fff;padding:13px;border-radius:12px;text-align:center;font-weight:700;font-size:15px;margin-bottom:16px;border:2px solid " + String(autoMode ? "#60a5fa" : "#475569") + ";box-shadow:0 4px 15px rgba(0,0,0,0.3);}";
html += ".grid{display:grid;grid-template-columns:1fr 1fr;gap:14px;width:100%;max-width:400px;}";
html += ".card{text-decoration:none;background:#1e293b;border-radius:18px;padding:18px 12px;display:flex;flex-direction:column;align-items:center;justify-content:center;border:2px solid #334155;box-shadow:0 8px 20px rgba(0,0,0,0.35);transition:0.2s;}";
html += ".card.on{border-color:#22c55e;background:linear-gradient(180deg,#1e293b,#14532d);}";
html += ".icon{font-size:42px;margin-bottom:10px;}";
html += ".title{color:#e2e8f0;font-size:14px;font-weight:600;margin-bottom:8px;}";
html += ".badge{padding:5px 18px;border-radius:20px;font-size:13px;font-weight:800;letter-spacing:1px;}";
html += ".badge.on{background:#22c55e;color:#052e16;box-shadow:0 0 12px #22c55e;}";
html += ".badge.off{background:#ef4444;color:#fff;}";
html += ".footer{margin-top:18px;font-size:12px;color:#94a3b8;text-align:center;}";
html += "</style></head><body>";

html += "<div class='header'><h2>SMART CAMPUS IoT</h2><p>Group 02 • Live Control Hub</p></div>";
html += "<div class='status'>● CONNECTED (" + String(autoMode ? "AUTO SENSORS" : "MANUAL OVERRIDE") + ")</div>";
html += "<a href='/auto' class='mode-btn'>" + String(autoMode ? "🤖 AUTO SENSOR MODE: ACTIVE" : "🔄 SWITCH TO AUTO SENSOR MODE") + "</a>";

html += "<div class='grid'>";
html += "<a href='/fan' class='card " + String(manualFan ? "on" : "") + "'><div class='icon'>🌀</div><div class='title'>Classroom Fan</div><div class='badge " + String(manualFan ? "on'>ON" : "off'>OFF") + "</div></a>";
html += "<a href='/class' class='card " + String(manualClass ? "on" : "") + "'><div class='icon'>💡</div><div class='title'>Classroom Light</div><div class='badge " + String(manualClass ? "on'>ON" : "off'>OFF") + "</div></a>";
html += "<a href='/street' class='card " + String(manualStreet ? "on" : "") + "'><div class='icon'>🛣️</div><div class='title'>Street Light</div><div class='badge " + String(manualStreet ? "on'>ON" : "off'>OFF") + "</div></a>";
html += "<a href='/buzzer' class='card " + String(manualBuzzer ? "on" : "") + "'><div class='icon'>🔔</div><div class='title'>Gate Buzzer</div><div class='badge " + String(manualBuzzer ? "on'>ON" : "off'>OFF") + "</div></a>";
html += "</div>";

html += "<div class='footer'>Tap any card for Manual Control</div>";
html += "</body></html>";
server.send(200, "text/html", html);
}

void setup() {
Serial.begin(115200);
pinMode(gateIR, INPUT);
pinMode(buzzerPin, OUTPUT);
pinMode(classIR, INPUT);
pinMode(classLED, OUTPUT);
setFan(false); // Start mein Fan 100% OFF
pinMode(ldrPower, OUTPUT);
digitalWrite(ldrPower, HIGH);
pinMode(ldrGND, OUTPUT);
digitalWrite(ldrGND, LOW);
pinMode(ldrPin, INPUT);
pinMode(streetLED, OUTPUT);

WiFi.softAP(ssid, password);
server.on("/", handleRoot);
server.on("/auto",  { autoMode = true; handleRoot(); });
server.on("/class",  { autoMode = false; manualClass = !manualClass; handleRoot(); });
server.on("/fan",  { autoMode = false; manualFan = !manualFan; handleRoot(); });
server.on("/street",  { autoMode = false; manualStreet = !manualStreet; handleRoot(); });
server.on("/buzzer",  { autoMode = false; manualBuzzer = !manualBuzzer; handleRoot(); });
server.begin();
}

void loop() {
server.handleClient();
if (autoMode) {
bool gateDetect = (digitalRead(gateIR) == LOW);
bool classDetect = (digitalRead(classIR) == LOW);

digitalWrite(buzzerPin, gateDetect ? HIGH : LOW);  
digitalWrite(classLED, classDetect ? HIGH : LOW);  
setFan(classDetect);  

int lightVal = analogRead(ldrPin);  
Serial.print("LDR: ");  
Serial.println(lightVal);  
digitalWrite(streetLED, lightVal < 100 ? HIGH : LOW);

} else {
digitalWrite(classLED, manualClass ? HIGH : LOW);
setFan(manualFan);
digitalWrite(streetLED, manualStreet ? HIGH : LOW);
digitalWrite(buzzerPin, manualBuzzer ? HIGH : LOW);
}
delay(50);
}
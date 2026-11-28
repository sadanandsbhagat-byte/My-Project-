#include <ESP8266WiFi.h>

const char* ssid = "ABC";  // YOUR MOBILE HOTSPOT NAME
const char* password = "123456789";  // YOUR MOBILE HOTSPOT PASSWORD

const int ledPin = D1;
WiFiServer server(80);

void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW);

  WiFi.begin(ssid, password);
  Serial.print("Connecting");

  int count = 0;
  while (WiFi.status() != WL_CONNECTED && count++ < 20) {
    delay(500);
    Serial.print(".");
  }

  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("\nWiFi Connected!");
    Serial.println(WiFi.localIP());
    server.begin();
  } else {
    Serial.println("\nWiFi Failed!");
  }
}

void loop() {
  WiFiClient client = server.available();
  if (!client) return;

  while (!client.available()) delay(1);

  String request = client.readStringUntil('\r');
  client.flush();

  if (request.indexOf("/ON") != -1) {
    digitalWrite(ledPin, HIGH);
    Serial.println("LED ON");
  }

  if (request.indexOf("/OFF") != -1) {
    digitalWrite(ledPin, LOW);
    Serial.println("LED OFF");
  }

  client.println("HTTP/1.1 200 OK");
  client.println("Content-Type: text/html\n");
  client.println("<html><h1>Home Automation</h1>");
  client.println("<a href='/ON'><button>Turn ON</button></a>");
  client.println("<a href='/OFF'><button>Turn OFF</button></a>");
  client.println("</html>");

  delay(1);
  client.stop();
}

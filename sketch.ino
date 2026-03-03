#include <DHT.h>
#include <LiquidCrystal_I2C.h>

// Définitions des pins
#define DHTPIN PA0
#define DHTTYPE DHT22
#define LED_HOT PA1
#define LED_COLD PA4
#define BUZZER PB0

// On utilise la version simple du DHT, pas la version "Unified"
DHT dht(DHTPIN, DHTTYPE);
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
    pinMode(LED_HOT, OUTPUT);
    pinMode(LED_COLD, OUTPUT);
    pinMode(BUZZER, OUTPUT);
    
    lcd.init();
    lcd.backlight();
    dht.begin();

    lcd.print("STATION ACTIVE");
    delay(1000);
}

void loop() {
    // Lecture directe (plus léger que la version Unified)
    float h = dht.readHumidity();
    float t = dht.readTemperature();

    digitalWrite(LED_HOT, LOW);
    digitalWrite(LED_COLD, LOW);
    noTone(BUZZER);

    lcd.clear();
    // On vérifie si la lecture a marché
    if (isnan(h) || isnan(t)) {
        lcd.print("ERR CAPTEUR");
    } else {
        // Ligne 1 : Temp et Humidité
        lcd.setCursor(0, 0);
        lcd.print("T:"); lcd.print((int)t); lcd.print("C H:"); lcd.print((int)h); lcd.print("%");
        
        // Ligne 2 : État
        lcd.setCursor(0, 1);
        if (t > 30) {
            lcd.print("ETAT: CHAUD!");
            digitalWrite(LED_HOT, HIGH);
            tone(BUZZER, 1000);
        } else if (t < 15) {
            lcd.print("ETAT: FROID");
            digitalWrite(LED_COLD, HIGH);
        } else {
            lcd.print("ETAT: OPTIMAL");
        }
    }
    delay(1000);
}
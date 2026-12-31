# Sakhi: Wearable Safety Device

A wearable safety and emergency alert prototype for women and elderly people, built around the ESP32. It is designed to alert trusted contacts by SMS, with the user's location, when they may be unable to reach their phone.

## Features

The design includes:

- **SOS buttons:** three tactile buttons, with button patterns for discreet alerts
- **Location sharing:** GPS coordinates sent by SMS
- **Fall and snatch detection:** motion sensing with the MPU6050
- **Heart rate and SpO₂ monitoring:** MAX30102
- **Buzzer:** nearby alert that grows louder over time
- **Tiered contacts:**
  - Primary: family
  - Secondary: friends and trusted people
  - Tertiary: preset contacts such as police and women's helplines

## How it works

1. The MPU6050 watches for falls and sudden pulling movements.
2. The MAX30102 watches for abnormal changes in heart rate.
3. To reduce false alarms, a heart rate change is cross-checked against motion before an alert is raised.
4. The ESP32 reads the location from the NEO-6M.
5. The SIM800L sends an SMS with the location, heart rate and event type (fall or pull) to the saved contacts.

The design also includes a location update to contacts every 30 minutes.

## Components

| Component | Purpose |
|---|---|
| ESP32-WROOM DevKit V1 | Main controller |
| MPU6050 | Accelerometer and gyroscope |
| MAX30102 | Heart rate and SpO₂ sensor |
| NEO-6M | GPS |
| SIM800L | GSM (SMS) |
| TP4056 | Li-Po charging |
| MT3608 | Boost converter for the SIM800L |
| Tactile buttons (3) | SOS input |
| Buzzer | Audible alert |
| Li-Po battery | Power |

Approximate prototype cost: ₹2,000.

## Wiring

| From | To |
|---|---|
| MPU6050 and MAX30102 SDA | ESP32 GPIO 21 |
| MPU6050 and MAX30102 SCL | ESP32 GPIO 22 |
| SIM800L TXD | ESP32 GPIO 16 (RX2) |
| SIM800L RXD | ESP32 GPIO 17 (TX2) |
| NEO-6M TX / RX | ESP32 RX / TX (pin numbers to be added) |
| Sensors and GPS power | 3.3 V and GND |
| Battery | TP4056 B+ / B− |
| TP4056 OUT | MT3608 IN |
| MT3608 OUT (about 4 V) | SIM800L VCC / GND |

All modules must share a common ground. The SIM800L draws current bursts of up to about 2 A, so check that the supply can deliver this and add a large capacitor close to the module.

## Limitations

- This is a student prototype, not a certified safety or medical device. Do not rely on it as the only way to get help.
- False alarms and missed events are possible.
- Alerts need 2G network coverage (SIM800L), and location needs a GPS fix, which is often weak indoors.

## Future scope

- LoRa (SX1278) for low-network areas
- 4G communication with the A7670C
- OLED display so it looks like an ordinary smartwatch
- Smaller design and longer battery life
- Mobile app integration and better sensor accuracy

## Related UN Sustainable Development Goals

SDG 5 (Gender Equality), SDG 9 (Industry, Innovation and Infrastructure) and SDG 11 (Sustainable Cities and Communities).

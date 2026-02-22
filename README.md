# Task 9 – Fire Alarm System with SMS Alerts 

---

## 1. Introduction  

Fire accidents pose serious risks to life and property. Early detection and immediate notification are critical in preventing large-scale damage. This project presents the design and implementation of a Fire Alarm System using the ESP32 microcontroller integrated with fire detection sensors and an SMS alert mechanism via the Twilio API.

The system detects abnormal heat, flame, or smoke conditions and instantly sends an SMS alert to a registered mobile number while activating a local buzzer alarm.

---

## 2. Objective  

- To design a fire detection system using ESP32 and appropriate sensors.  
- To implement real-time SMS alerts using a cloud-based API (Twilio).  
- To integrate embedded hardware with IoT communication services.  
- To understand safety-critical system implementation.

---

## 3. Components Used  

- ESP32 Development Board  
- Flame Sensor / Temperature Sensor (DHT11 / LM35) / MQ-2 Gas Sensor  
- Buzzer  
- Jumper wires  
- Breadboard  
- Wi-Fi Network  
- Twilio Account (SMS API Service)

---

## 4. System Architecture  

### 4.1 Block Diagram  

Fire Sensor → ESP32 → Wi-Fi Module → Twilio API → User Mobile  
                    ↓  
                  Buzzer (Local Alarm)

---

## 5. Working Principle  

1. The fire/heat/smoke sensor continuously monitors environmental conditions.  
2. Sensor readings are sent to the ESP32.  
3. The ESP32 compares the readings with a predefined threshold value.  
4. If the threshold is exceeded:  
   - The buzzer is activated for local warning.  
   - The ESP32 connects to the internet via Wi-Fi.  
   - An HTTP POST request is sent to the Twilio API.  
   - Twilio processes the request and sends an SMS alert.  
5. The SMS notifies the user about the detected fire hazard.

---

## 6. API Integration Overview  

To send an SMS via Twilio:

- Endpoint:  
  https://api.twilio.com/2010-04-01/Accounts/ACCOUNT_SID/Messages.json  

- Required Parameters:  
  - Account SID  
  - Auth Token  
  - Sender (Twilio number)  
  - Recipient number  
  - Message body  

The ESP32 sends an HTTP request containing these parameters, and Twilio handles message delivery.

---

## 7. Example Alert Message  

⚠ ALERT! Fire detected!  
Location: Laboratory Area  
Immediate action required.

---

## 8. Testing Procedure  

1. Power on the ESP32 system.  
2. Ensure Wi-Fi connectivity is established.  
3. Simulate fire/heat conditions using a controlled heat source.  
4. Observe buzzer activation.  
5. Verify SMS alert is received on the registered mobile number.  

---

## 9. Results  

- The system successfully detected abnormal temperature/flame conditions.  
- Local buzzer alarm was triggered instantly.  
- SMS alert was delivered in real time via Twilio API.  
- The system demonstrated reliable IoT-based emergency notification functionality.

---

## 10. Applications  

- Smart Homes  
- Industrial Fire Detection Systems  
- Warehouses  
- Laboratories  
- Server Rooms  
- Commercial Buildings  

---

## 11. Advantages  

- Real-time detection and alerting  
- Remote notification capability  
- Low-cost implementation  
- Easy integration with IoT platforms  
- Scalable for large environments  

---

## 12. Limitations  

- Requires stable internet connection for SMS alerts  
- Sensor accuracy depends on calibration  
- API service may incur operational cost  
- False alarms possible without proper threshold tuning  

---

## 13. Safety Precautions  

⚠ This task must be tested strictly under supervision.  

- Avoid open flames in unsafe environments.  
- Use controlled heat sources only.  
- Maintain proper wiring to avoid short circuits.  
- Keep fire extinguisher nearby during testing.  
- Ensure proper insulation and secure connections.  

---

## 14. Learning Outcomes (With Respect to Me)  

After completing this task, I am able to:

- Interface fire and heat sensors with ESP32.  
- Implement threshold-based decision-making systems.  
- Configure Wi-Fi connectivity for IoT applications.  
- Integrate REST APIs for SMS notifications.  
- Develop real-time emergency alert systems.  
- Understand the design of safety-critical embedded systems.

---

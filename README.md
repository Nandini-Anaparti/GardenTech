# Garden Tech. Repository

This project is intended for monitoring indoor plants and automating plant care.

Utilizing:
- servo motor  
- light sensor  
- temperature sensor  
- moisture sensor  
- solenoid valve  
- motion camera  

...as its main hardware components, this project ensures that:
- Plants are automatically watered when the soil is dry  
- The plant box is closed whenever the camera detects motion from pests or pets that could potentially damage the plant  

This is beneficial for people who:
- Want to get into gardening  
- Want an alternative source of food  
- Are busy and/or have pets at home that could disturb the plants  

---

## How it works:

### Automatic Watering
- This planter uses a capacitive moisture sensor with an ADS1115 ADC to detect soil moisture levels  
- When dry, it sends a signal to the solenoid valve to open  
- Water flows through tubing, functioning as an irrigation system to water the plants  
- Code is in the files: `moisture (ADC) and solenoid`  

**Note:**  
- Subtesting was done with an Arduino due to limited access to a Raspberry Pi  
- Hardware setup:
  - A 12 V battery connected to a 12 V NC solenoid  
  - Solenoid connected to relay module and Raspberry Pi  

### Motion Detection  
- A camera detects motion, prompting the servo motor to close a lid on the plant box to prevent disturbances  
- Servo motor was subtested with an Arduino, hence the C++ code is written for Arduino  

**Iterations:**  
1. **First Iteration:**
   - Motion sensor detects movement  
   - Servomotors rotate 90° to open a mesh and protect the plant  
2. **Second Iteration (based on client feedback):**
   - Camera module used  
   - OpenCV library with object and animal recognition downloaded  
   - Mesh closes **only** if pets are detected  
   - Notification sent to the app  
   - Mesh remains closed for 30 seconds, then opens again  

> All code files are available in the repo.

### Real Time Updates  
- All sensors (moisture, temperature, motion, camera, and light) update to a Firebase database  
- App provides real-time updates on:
  - Temperature  
  - Light levels  
  - Soil moisture status  
  - Whether the plant has been watered or not  

---

## **User Help and Uses (IMPORTANT)**

### Files not to use:
- `light sensor test`  
- `DHT temp and servo`  
> These were used for testing/prototyping and should not be used  

### Known Errors:
- Firebase update issues due to API key authentication errors  
> No current fix  

### Sources for Wiring and Code:

**Inspiration for this project:**  
- https://www.instructables.com/Raspberry-Pi-Powered-IOT-Garden/  
> Based on the above, with added pet protection and new hardware  

**Pet protection (OpenCV):**  
- https://core-electronics.com.au/guides/object-identify-raspberry-pi/  

**Solenoid/Relay/Powersupply setup:**  
- https://www.youtube.com/watch?v=BVMeVGET_Ak&t=180s  

---

## List of materials and software:

### SOFTWARE

**Project Planning and Management​**
- Jira​  
- Google Drive​  

**App**
- MIT App Inventor – Frontend ​  
- Google Firebase – Backend (real-time updates)  

**Hardware Design**
- SolidWorks  

**Sensor Coding**
- Visual Studio Code​  
- GitHub – open source codes  
- Open source wiring/code links:

  - Light Sensor:  
    - https://learn.adafruit.com/tsl2561/python-circuitpython  
    - Wiring: https://www.youtube.com/watch?v=2ukZvqharw8&ab_channel=PiddlerInTheRoot  

  - Temperature and Humidity Sensor:  
    - https://www.youtube.com/watch?v=GsG1OClojOk&ab_channel=TheGeekPub  
    - https://www.switchdoc.com/2020/06/tutorial-capacitive-moisture-sensor-grove/  

  - Moisture Sensor + ADC:  
    - https://www.youtube.com/watch?v=jnKuUJFaV8w&ab_channel=Pino-tech  

  - Firebase Connection:  
    - https://www.cytron.io/tutorial/send-data-to-firebase-using-raspberry-pi?srsltid=AfmBOoruy0oDUNAdgMvx_H2kqPPdAXKsCG_bWOBOpcaZsIDYZ564mJA-  
    - https://www.youtube.com/watch?v=0CC0dg1IcSg&ab_channel=RolesAcademy  

**Camera Module Coding**
- Thonny  
- OpenCV  

**Public Dissemination and Client Engagement**
- Instagram  
- Wix  
- GitHub  
- Canva  

**Electrical Connections and Planning**
- LTSpice  

---

### HARDWARE

**Sensors**
- Videos for wiring  

**Irrigation System**
- Pump  
- Normally closed 12V solenoid  
- Relay module  
- Water bottle  
- 12V battery  
- Surgical tubing  
- Raspberry Pi  

**Pet Protection System**
- Camera  
- Servomotors (2)  
- Raspberry Pi  
- Mesh  
- Magnets  

---

## Main Contributors:
- Anastasia Il'Chuk  
- Nisini Perera  
- Domenica Vizcaino  
- Nandini Anaparti  

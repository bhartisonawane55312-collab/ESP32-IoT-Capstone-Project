##### ESP32 IoT Capstone Project





###### Project Title

ESP32 Based Smart Temperature Monitoring System with IoT Dashboard





###### Project Description

This project demonstrates a complete IoT monitoring system using ESP32 and ThingSpeak cloud platform. The ESP32 generates simulated temperature readings and sends the data to ThingSpeak using WiFi and HTTP communication.





###### Objectives

\- Monitor temperature readings.

\- Send data using WiFi.

\- Display readings on an IoT dashboard.

\- Maintain reliable communication.

\- Protect API credentials.





###### Components and Tools Used

\- ESP32 Development Board

\- Wokwi Simulator

\- WiFi

\- ThingSpeak Cloud

\- Arduino IDE

\- HTTP Communication





###### Working Principle

1\. ESP32 generates simulated temperature readings.

2\. ESP32 connects to WiFi.

3\. Temperature data is sent to ThingSpeak using HTTP.

4\. ThingSpeak stores the received readings.

5\. The dashboard displays temperature data in graphical form.





###### Dashboard

ThingSpeak is used to visualize temperature readings through a graph.





###### Power and Reliability

\- ESP32 uses a suitable regulated power supply.

\- WiFi connection status is checked.

\- Reconnection is attempted when WiFi disconnects.

\- Data is transmitted at a 20-second interval.





###### Security

\- API credentials are stored separately in secrets.h.

\- secrets.h is excluded using .gitignore.

\- secrets.example.h contains placeholder credentials.

\- Actual API keys are not shared publicly.





###### System Architecture

ESP32 → WiFi → HTTP → ThingSpeak Cloud → IoT Dashboard





###### Conclusion

This project demonstrates a complete IoT system using ESP32, WiFi, HTTP communication and ThingSpeak dashboard for temperature monitoring.




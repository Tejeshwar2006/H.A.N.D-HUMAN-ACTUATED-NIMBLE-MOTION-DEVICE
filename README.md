# H.A.N.D – Human Actuated Nimble Motion Device

H.A.N.D is a real-time, gesture-controlled robotic hand that mimics human finger movements using computer vision and embedded systems. The system captures hand gestures through a webcam, processes them using MediaPipe, and wirelessly controls servo motors via Bluetooth.

## Features
- Real-time hand tracking using MediaPipe
- Gesture-to-motion mapping for five fingers
- Wireless Bluetooth communication (HC-05)
- Servo jitter reduction using state-change optimization
- Low-cost, sensor-free design

## System Architecture
1. Webcam captures hand gestures
2. Python processes landmarks using OpenCV & MediaPipe
3. Finger states encoded as binary values
4. Data sent via Bluetooth to Arduino
5. Servo motors replicate finger movements

## Tech Stack
- Python 3.x
- OpenCV
- MediaPipe
- PySerial
- Arduino Uno
- HC-05 Bluetooth Module
- Servo Motors (SG90)
  

## How it Works
Webcam captures hand → MediaPipe extracts landmarks → Binary finger states → Bluetooth → Arduino → Servos

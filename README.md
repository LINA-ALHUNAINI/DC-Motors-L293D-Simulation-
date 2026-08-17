# 4× DC Motor Control Using Arduino Uno and L293D

### التحكم في 4 محركات DC باستخدام Arduino Uno وL293D

![Platform](https://img.shields.io/badge/Platform-Arduino%20Uno-00979D?logo=arduino&logoColor=white)
![Simulation](https://img.shields.io/badge/Simulated%20on-Tinkercad-1DA1F2)
![Driver](https://img.shields.io/badge/Motor%20Driver-L293D-orange)
![Language](https://img.shields.io/badge/Language-C%2B%2B-blue)

-----

### Overview

This project controls four DC motors using an Arduino Uno and an L293D Motor Driver in Tinkercad. The motors execute the required movement sequence: forward, backward, right turn, left turn, and finally stop.

### Components

|Component         |Quantity|Purpose                            |
|------------------|-------:|-----------------------------------|
|Arduino Uno       |1       |Main controller                    |
|L293D Motor Driver|1       |Motor driving and direction control|
|DC Motor          |4       |Simulated movement                 |
|Tinkercad Circuits|1       |Circuit design and simulation      |

### Motion Sequence

1. **Forward** — The four motors move forward for 30 seconds.
1. **Backward** — The four motors reverse direction and move backward for 60 seconds.
1. **Right Turn** — The motor directions are changed to simulate a right turn for 30 seconds.
1. **Left Turn** — The motor directions are changed to simulate a left turn for 30 seconds.
1. **Stop** — All motors stop after completing the sequence.

The right and left turns together represent the required one-minute turning sequence.

### Circuit

The circuit was designed and tested using Tinkercad Circuits.

![Circuit Screenshot](./circuit_screenshot.png)

**Tinkercad Simulation:**  
Add the Tinkercad Share link here.

### Code Structure

The Arduino code is organized into separate functions:

- `forward()` — moves the motors forward.
- `backward()` — reverses the motor direction.
- `turnRight()` — changes the motor directions to simulate a right turn.
- `turnLeft()` — changes the motor directions to simulate a left turn.
- `stopMotors()` — stops all motors.

After completing the required sequence, the motors remain stopped.

### Repository Contents

- `motor_control.ino` — Arduino source code.
- `circuit_screenshot.png` — Screenshot of the completed Tinkercad circuit.
- `README.md` — Project documentation.

### Objective

The objective of this task is to practice Arduino-based DC motor control using an L293D motor driver and to implement a predefined movement sequence in a simulated environment.

-----

### نظرة عامة

يهدف هذا المشروع إلى التحكم في أربعة محركات DC باستخدام Arduino Uno وشريحة التحكم بالمحركات L293D داخل بيئة Tinkercad، وتنفيذ التتابع الحركي المطلوب: الحركة للأمام، ثم للخلف، ثم الانعطاف لليمين، ثم الانعطاف لليسار، وأخيرًا التوقف.

### المكونات

|المكون            |العدد|الوظيفة                                |
|------------------|----:|---------------------------------------|
|Arduino Uno       |1    |وحدة التحكم الرئيسية                   |
|L293D Motor Driver|1    |تشغيل المحركات والتحكم في اتجاه الدوران|
|DC Motor          |4    |تنفيذ الحركة في المحاكاة               |
|Tinkercad Circuits|1    |تصميم ومحاكاة الدائرة                  |

### التتابع الحركي

1. **للأمام** — تتحرك المحركات الأربعة للأمام لمدة 30 ثانية.
1. **للخلف** — تعكس المحركات اتجاهها وتتحرك للخلف لمدة 60 ثانية.
1. **لليمين** — يتم تغيير اتجاه المحركات لمحاكاة الانعطاف لليمين لمدة 30 ثانية.
1. **لليسار** — يتم تغيير اتجاه المحركات لمحاكاة الانعطاف لليسار لمدة 30 ثانية.
1. **توقف** — تتوقف جميع المحركات بعد انتهاء التتابع.

تمثل حركتا اليمين واليسار معًا مدة دقيقة واحدة من التتابع الحركي المطلوب.

### الدائرة

تم تصميم الدائرة واختبارها باستخدام Tinkercad Circuits.

![صورة الدائرة](./circuit_screenshot.png)

**محاكاة Tinkercad:**  
ضعي هنا رابط Share من Tinkercad.

### هيكلة الكود

تم تنظيم كود Arduino باستخدام دوال منفصلة:

- `forward()` — تحريك المحركات للأمام.
- `backward()` — عكس اتجاه المحركات.
- `turnRight()` — تغيير اتجاه المحركات لمحاكاة الانعطاف لليمين.
- `turnLeft()` — تغيير اتجاه المحركات لمحاكاة الانعطاف لليسار.
- `stopMotors()` — إيقاف جميع المحركات.

بعد إكمال التتابع المطلوب، تبقى المحركات متوقفة.

### محتويات المستودع

- `motor_control.ino` — ملف كود Arduino.
- `circuit_screenshot.png` — صورة الدائرة المنفذة على Tinkercad.
- `README.md` — ملف توثيق المشروع.

### الهدف

يهدف المشروع إلى تطبيق أساسيات التحكم في محركات DC باستخدام Arduino وL293D، وتنفيذ تتابع حركي محدد ضمن بيئة محاكاة.
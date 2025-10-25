# Sinister Bear with eyes

## src/main.cpp

- Eyes Eyes(12,14,27,26,25,33);
    - Change these if you change the pin Order used for the servos
- Eyes.*Eye.set*()
    - Change the values (dont test this with the already assembled thing) for calibration
    
## Future Ideas
- Add ESPCam and use Eye.lookAt(x,y,z,speed) to follow detected persons
- might not be able to run this entire code, so maybe serial comms to the esp that does the servo control 

### Source
- https://github.com/ManlyMorgan/Animatronic-Eye

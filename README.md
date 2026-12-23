# FABR.v2
<img width="1920" height="616" alt="Render" src="https://github.com/user-attachments/assets/1ae5cb5a-fc17-4a82-be6a-402f2d59c6be" /> 

--- 


Fabr.v2 is a corexy printer made from off the shelf parts and printed parts. it doesn't uses any CNC parts or custom brackets made of metal. Made with the aim to keep building it very simple. 


I got the idea to build this after seeing that there arent really COREXY builds online that cover all aspects including the CAD, BUILD, FIRMWARE, CUSTOM CONTROLLER. 


- Fabr.v2 is a direct drive corexy printer.
- It has 2 stepper motor for the Z axis and 2 motor for XY motion.  

- It has active print volume of 200x180x200 (LxBxH). 

- It can print in PLA and PETG. 

- Currently it is manually levelled but soon it will be auto levelling. 

--- 

<h3> Assembly </h3> 


The motion system assembly is pretty easy, since the printer is designed to be easily assembeled. 

Just get all the parts printed in the STL folder and go through the CAD model once and everything will just fit together. 

<h3> Controller and Wiring </h3> 

The controller board is custom made and is based on RP2040 board. 

I m using Raspberry Pi Pico. 

The controller isnt on a PCB, rather the board is made on a PERFBOARD.  

The Schematics is made as follows- 


<img width="1612" height="1282" alt="Schematics" src="https://github.com/user-attachments/assets/c16f9ad3-8337-4b18-9912-c76cbb9b9b83" /> 

The Perfboard is laid out in following manner: 

<img width="1846" height="1968" alt="Perfboard" src="https://github.com/user-attachments/assets/5e124f1c-9d75-400c-8d80-e7a258ea90fb" /> 

The controller features following-

- The controller uses TMC2225 Stepper motor driver.
- Each Driver has a capacitor near its power for motor in order to protect the circuit from  back EMF and high current ripple.
- Has a Fuse to protect the motors and driver from excessive current flow.
- Has filter capacitors for the thermistors to smooth out noisy signals.
- Has pinout for each MS pin of each driver.


Overall the board covers the most of the cicuit. 

To control the hotend and heated bed, I will be using MOS25. 

<img width="2254" height="663" alt="WD (power)" src="https://github.com/user-attachments/assets/e1dcc1da-f233-493b-92cd-f9bbde3ab3af" /> 

---

<h3> Firmware & Slicer </h3> 

The final steps include uploading the code to the controller board. 

I have compiled the MARLIN code, already. However the setup can edited using the config and adv_config files.
After editing you will have to use a compiler to compile all the code. 

Then use any appropriate software to upload the code to the Raspberry Pi Pico. I m using PlatformIO extension with VS Code to compile the code and upload it. 

Now you need a slicer to generate the GCodes for the print. 

As for the slicer, I m thinking to use OCRASLICER. It is free to use and has a wide range of tunning settings. 

Download OcraSlicer From Their Webpage- https://orca-slicer.com/#dl 

After Downloading, setup the app. 

You will also need Printrun. Printrun is a software that runs on your computer and sends the gcode commands to the printer's controller board. 
You can find Printrun in my repo. 











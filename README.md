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

Building this requires for 3d printed parts. 
All files are in CAD/STL . 

After Printing all parts you need to assemble everything together. 

--- 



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

---

| # | Name | Qty | Unit Price (USD) | Total (USD) | Link |
|--:|------|----:|-----------------:|------------:|------|
| 1 | Heated Bed Sticker | 1 | 3.828 | 3.828 | [robu.in](https://robu.in/product/heated-bed-sticker-for-3d-printer-build-plate-with-adhesive-backing/) |
| 2 | 2020 Alu. Extrusion 500mm | 4 | 2.868 | 11.472 | [robu.in](https://robu.in/product/easymech-20x20-t-slot-aluminium-extrusion-profile-500-mm/) |
| 3 | 2020 Alu. Extrusion 300mm | 11 | 2.148 | 23.628 | [robu.in](https://robu.in/product/easymech-20x20-t-slot-aluminium-extrusion-profile-280-mm/) |
| 4 | 8mm Smooth Rod 320mm | 6 | 2.112 | 12.672 | [robu.in](https://robu.in/product/320-mm-long-chrome-plated-smooth-rod-diameter-8-mm/) |
| 5 | T8 Lead Screw 300mm | 2 | 2.508 | 5.016 | [robu.in](https://robu.in/product/300mm-trapezoidal-lead-screw-8mm-thread-2mm-pitch-lead-screw-copper-nut/) |
| 6 | GT2 6mm Belt 5m | 1 | 4.788 | 4.788 | [robu.in](https://robu.in/product/5-meter-x-gt2-open-timing-belt-6mm-width/) |
| 7 | Heatbed Spring | 4 | 0.336 | 1.344 | [robu.in](https://robu.in/product/3d-printer-parts-spring-for-heated-bed-mk3-cr-10-hotbed/) |
| 8 | M5 Hammer T-Nut (10pcs) | 5 | 2.268 | 11.34 | [robu.in](https://robu.in/product/easymech-m5-ms-t-nut-hammer-head-for-2020-series-aluminium-extrusion-profile-10-pcs/) |
| 9 | M5 Sliding T-Nut (10pcs) | 2 | 3.468 | 6.936 | [robu.in](https://robu.in/product/easymech-sliding-m5-t-nut-for-20x20-aluminium-profile-10-pcs/) |
| 10 | NEMA17 Stepper Motor | 4 | 6.708 | 26.832 | [robu.in](https://robu.in/product/pro-range-nema17-pr42hs40-1504-4-2-kg-cm-stepper-motor-d-type-shaft/) |
| 11 | TMC2208 Stepper Driver | 5 | 3.00 | 15.00 | [robu.in](https://robu.in/product/tmc2208-stepper-motor-driver-module/) |
| 12 | Frosted Heatbed Sticker 220x220 | 1 | 2.988 | 2.988 | [robu.in](https://robu.in/product/220-x-220-x-0-5mm-black-frosted-heated-bed-sticker-build-plate-tape-with-adhesive-backing-for-3d-printer/) |
| 13 | Binder Clips 25mm (4pcs) | 1 | 0.444 | 0.444 | [robu.in](https://robu.in/product/metal-binder-clips-black-25mm-4pcs/) |
| 14 | Glass Fuse 5x20mm 2A | 2 | 0.108 | 0.216 | [robu.in](https://robu.in/product/520mm-250v-2a-glass-tube-fuse-pack-of-10/) |
| 15 | Fuse Holder Clip 6x30mm | 2 | 0.132 | 0.264 | [robu.in](https://robu.in/product/630mm-0-5mm-fuse-holder-clip-5-08mm-interval/) |
| 16 | 2-Pin Screw Terminal 5.08mm | 2 | 0.108 | 0.216 | [robu.in](https://robu.in/product/kf301-2-pin-5-08mm-pitch-plug-in-screw-terminal-block-connector-pack-of-5/) |
| 17 | L Angle Bracket | 18 | 0.24 | 4.32 | [robocraze](https://robocraze.com/products/angle-bracket-l-joint-black?variant=48736832323808) |
| 18 | GT2 6mm Idler Pulley | 8 | 1.176 | 9.408 | [robocraze](https://robocraze.com/products/2gt-20-teeth-pulley-wheel-for-belt-6mm-perlin-passive-idler-pulley-wheel-bore-5mm?variant=43175930691808) |
| 19 | 5mm-8mm Flexible Coupling | 2 | 0.948 | 1.896 | [robocraze](https://robocraze.com/products/5mm-to-8mm-flexible-coupling?variant=40193513062553) |
| 20 | GT2 20T Pulley 8mm Bore | 2 | 0.648 | 1.296 | [robocraze](https://robocraze.com/products/gt2-timing-pulley-20-teeth-bore-8mm-for-belt-width-10-mm-for-3d-printer?variant=40193537900697) |
| 21 | KW11-3Z Limit Switch | 3 | 0.444 | 1.332 | [robocraze](https://robocraze.com/products/tact-switch-kw11-3z-5a-250v-micro-switch-round-handle-3-pin-n-o-n-c-for-3d-printers?variant=48464989159648) |
| 22 | MK8 Extruder 0.3mm | 1 | 8.712 | 8.712 | [robocraze](https://robocraze.com/products/mk8-extruder-for-3d-printers?variant=40193985970329) |
| 23 | LM8UU Linear Bearing | 8 | 0.588 | 4.704 | [robocraze](https://robocraze.com/products/lm8uu-8-mm-linear-motion-bearing-for-3d-printer?variant=40193531052185) |
| 24 | Raspberry Pi Pico | 1 | 5.064 | 5.064 | [robocraze](https://robocraze.com/products/raspberry-pi-pico?variant=40194204860569) |
| 25 | MKS MOS25 V1.0 Module | 2 | 1.812 | 3.624 | [robocraze](https://robocraze.com/products/3d-printer-parts-heating-controller-mks-mos25-v1-0-for-heat-bed-extruder-mos-module-support-big-current-25a?variant=42970566688992) |
| 26 | MK2B PCB Heatbed | 1 | 8.388 | 8.388 | [robocraze](https://robocraze.com/products/reprap-mk2b-3d-printers-dual-power-pcb-heatbed-with-14awg-cable?variant=43176612856032) |
| 27 | PTFE Tube 2x4mm 1m | 1 | 1.08 | 1.08 | [robocraze](https://robocraze.com/products/teflon-tubing-for-3d-printers-1-75mm-filament-2mm-id-x-4mm-od?variant=43169392918752) |
| 28 | 4010 12V Fan | 2 | 0.816 | 1.632 | [robocraze](https://robocraze.com/products/12v-brushless-dc-fan-4010?variant=40193056342169) |
| 29 | 40x1 Female Berg Strip | 4 | 0.144 | 0.576 | [robocraze](https://robocraze.com/products/40x1-female-berg-strip?variant=40192367689881) |
| 30 | 40x1 Male Berg Strip | 2 | 0.096 | 0.192 | [robocraze](https://robocraze.com/products/40x1-pin-2-54mm-pitch-male-berg-strip?variant=43046522650848) |
| 31 | M4x6mm Brass Insert | 16 | 0.0408 | 0.6528 | [onlyscrews](https://onlyscrews.in/products/m4-x-6mm-brass-threaded-inserts?variant=49423341781305) |
| 32 | M5x4mm Brass Insert | 32 | 0.0264 | 0.8448 | [onlyscrews](https://onlyscrews.in/products/m4-x-4mm-brass-threaded-inserts-1?variant=49423291580729) |
| 33 | M3x4mm Brass Insert | 16 | 0.0276 | 0.4416 | [onlyscrews](https://onlyscrews.in/products/m4-x-4mm-brass-threaded-inserts?variant=49091565650233) |
| 34 | M5x10mm SS Pan Head Screw | 58 | 0.0384 | 2.2272 | [onlyscrews](https://onlyscrews.in/products/copy-of-phillips-pan-head-m5-x-10mm-pack-of-20?variant=48468529840441) |
| 35 | M3x8mm SS Pan Head Screw | 16 | 0.0192 | 0.3072 | [onlyscrews](https://onlyscrews.in/products/phillips-pan-head-m3-x-8mm-pack-of-20?variant=48468586987833) |
| 36 | M3x30mm SS Pan Head Screw | 4 | 0.0432 | 0.1728 | [onlyscrews](https://onlyscrews.in/products/m3-x-30mm-phillips-pan-head-ss-304-screw-dia-3mm-length-30mm?variant=50487114268985) |
| 37 | M4x8mm SS Pan Head Screw | 8 | 0.0264 | 0.2112 | [onlyscrews](https://onlyscrews.in/products/phillips-pan-head-m4-x-8mm-pack-of-20?variant=48468568408377) |
| 38 | M5x35mm Pan Head Screw | 8 | 0.07944 | 0.63552 | [onlyscrews](https://onlyscrews.in/products/m5-x-35mm-phillips-pan-head-ss-304-screw-dia-5mm-length-35mm) |
| 39 | 12V SMPS | 1 | 9.12 | 9.12 | [robocraze](https://robocraze.com/products/12v-15a-power-supply-smps?_pos=1&_sid=41cdebcf4&_ss=r) |
| 40 | Printing Legion | -- | -- | 27.00 | |
| | **TOTAL (incl. all shipping)** | | | **228.82112** | |









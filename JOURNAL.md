---
title: "Fabr.v2"
github: "https://github.com/KingsStarDV/FABR.v2"
description: "Fabr.v2 is a corexy printer made from off the shelf parts and printed parts.\nit doesn't uses any CNC parts or custom brackets made of metal. \nMade with the aim to keep building it very simple. "
created_at: "2026-12-19"
total_time: "19h 30m"
---

# December 19, 2026: Started With CAD

i opted for a easy to make design. I also decided to use only precut sizes of metal parts like aluminum extrusion, smooth rods, lead screw etc.
For ex. i wont be using 275mm smooth or 315mm long aluminium extrusion.
Instead i will be sticking to precut sizes like 300mm smooth rod or 300mm aluminum extrusion.

I foreshadow, that i am going to face many problems due to this decision but I still want it that way..! 

The design i m going with is BOX shaped with 2020 aluminium extrusion.
I also figured out some way to use only 300mm long 2020 aluminum extrusion. 

The design will use total 4 smooth rods for the Z axis of the bed.
and 2 stepper motor.
 

First i designed a custom bracket for the stepper motor driving the z axis. 

![](https://fabricate.hackclub-assets.com/94892783115358ea852fdfb4ae5d54d8da0812449a357c4d5bb41d48ddb6bd7f/image-png/image.png)

![](https://fabricate.hackclub-assets.com/d2d1cf8b61c5f4c24fe8b0d99145b7110d81779dd2a9225421a4c2600a3af38b/image-png/image.png)
 
Next i started to design a carriage for carrying the bed. 
![](https://fabricate.hackclub-assets.com/7ac696364614a39a45be0e4f05f7230b858e2beac1c9b176bcddfc9e0ca63f8c/image-png/image.png)


![](https://fabricate.hackclub-assets.com/4468f238b9a492c1a89f8f893af1d0cc1c70b74cb22e503bc8f4ce798e868f4b/image-png/image.png)

However i also wished to use 300mm aluminum extrusion as a structural support for the bed. 
so i slightly modifies the part and ended up with with, which i think will work perfectly fine. 

![](https://fabricate.hackclub-assets.com/a0fd523d84af913f5e4b5e392bc6e860b30a7b734cf747f70c6b0d97434f58d9/image-png/image.png)
 

Overall the assmbly will look like this- 

![](https://fabricate.hackclub-assets.com/c4adbd231ec36d52c4a4e8136ef3c5e15bc727b533aff364f4a9250d74927ee6/image-png/image.png) 


Every part which is supposed to be secured to the aluminum extrusion, will use M5 screws. 
The corresponding printed part will have hole of around 6.6mm diameter for M5 brass insert. 

Similarly all brackets for stepper motor will have hole of around 4.2mm for M3 brass insert. (the motor has M3 screw holes). Moreover, almost all parts meant to hold stepper motor will have a round hole in the center for the servo to tight fit into it. 
here is what i mean- 

![](https://fabricate.hackclub-assets.com/fa44583c91d3a39919ab332cd3d7d66770a2da416eacb1def1c4c59997060226/image-png/image.png) 

this tight fit will be enough to hold the stepper motor. 
Still i will be adding screw holes to reduce any chances of failing. 

Next i added 3 aluminium extrusion on the top limit of the Z axis travel. 
This new structure will hold all the COREXY motion system.

The assembly looks like this till now.

![](https://fabricate.hackclub-assets.com/8637892e5d0c1ac65be622c5a88e98ffc09f08e686a0922cba646c37786bbb7e/image-png/image.png)

**Total time spent: 4h**

# December 22, 2026: CAD of XY Motion

I started today with trying to research on how to route belts and how does coreXY motion system actually works.
it took most of the time.

A channel on youtube- Vector 3D helped me understand the core concept more clearly. 
https://youtu.be/8WLZ8OesMF4?si=ZNNJRBXAsnQvo39u
https://youtu.be/7jMiMZ3TOqM?si=alQvQuo-zvTd_-bd

After this I looked for into many examples online on youtube, instructables and other sites. 
I also learned about a new motion system called CROSS GANTRY.

After going through all this, the only thing left to do was to start the CAD design.

I started with making bracket for the stationary idler pulley. 
![](https://fabricate.hackclub-assets.com/0220a7d828df8e1fe84eb2dc14a9b5a15c49e363effef81905e563a8dc9800c2/image-png/image.png) 

After putting into the assmebly, i thought that this same part can be redeigned to also hold the linear smooth rods.
After a quick redesign, the part can now also hold onto the smooth rod. 

![](https://fabricate.hackclub-assets.com/24b5da339090c86d59aff3e387142e42b084a9b83fcd2b839d9408fbcedf1825/image-png/image.png) 

In the assembly- 
![](https://fabricate.hackclub-assets.com/ddcdb6210dee53082f8672ca453bbd89842fd0727c1d571c834273aed4173d73/image-png/image.png)
 

By using he mirror tool i create a similar part for the other side-
![](https://fabricate.hackclub-assets.com/1eb9a7aaf1dec3d78e082a98e6ebc7119b989d3b99e470720415f3f9e28d3e44/image-png/image.png) 


Then i also made a custom stepper motor bracket to hold onto the 2020 aluminum extrusion-
![](https://fabricate.hackclub-assets.com/3ed09689ac2b4e92d7f8fa036ffb836c2784f83c9dd6dd09523fc75f83d6bfe6/image-png/image.png)
 
![](https://fabricate.hackclub-assets.com/5f607424ef0de5cfc146dda05e28cd6e523010d0aa0f58060201b34b697790c5/image-png/image.png)
 

To hold the linear rods, i had to make another custom holder-
![](https://fabricate.hackclub-assets.com/15a48c714766648cfdfb08470945cb2b5b9c2d1db86263c893d5437a8bdfe013/image-png/image.png)
 
I made this as a refrence, and after some alterations, i got this- 
![](https://fabricate.hackclub-assets.com/9ac8290063a368bc84a340cb8ddffd570cc1367f66b057150c2ed6def75bea1a/image-png/image.png)

The rods can now be placed-
![](https://fabricate.hackclub-assets.com/23fc6db3c1e3e77c0d075bd39a4c1bcdd9c7884955cc7f48859ac51c5600178f/image-png/image.png)

 
Using the mirror tool, i copied the same design to fit the other side.

The part i made was the Carriage for the X motion system- 
![](https://fabricate.hackclub-assets.com/2e900cf91ec69b9af6fa8a4f73db5924330320eaf71ef396c3665a0705b4a9cd/image-png/image.png)
 
this part i highly refrenced from an build i saw somewhere. (i just cannt remember.)
it has two holes on top for the smooth rod and one 15mm hole on the back for the linear bearing. 
in the left bottom side, there is place for the idler pulleys. 
The smooth rods a fitted-
![](https://fabricate.hackclub-assets.com/c4801f08a8739f6dc37e6265d8fa93d5ec267532bb7d07436f6837a14fbe3ab5/image-png/image.png)

**Total time spent: 4h 30m**

# December 22, 2026: Continuing CAD

To mount the hotend to the motion system, a XY carriage is required.
My design uses simplely two linear rods fo the motion for i only need to make a holder for two linear bearing.

The carriage in its most basic form is this- 
![](https://fabricate.hackclub-assets.com/37c0164558effaa0a7e702a76ec0481cdc3e300a763ae5c70b8ceeb5314a3f39/image-png/image.png)
 

in order to make the belt loops, i need a mounting place so I did it.
![](https://fabricate.hackclub-assets.com/29232067080d0e6ae7f5bc9c9f487d4917b8b7bade7fcc946bcb87955e94c578/image-png/image.png)

Also for my printer, i m going with direct drive MK8 extruder and hotend..
this would allow me to print petg apart from pla. (PETG is little difficult in bowden setups.)

To mount the extruder and hotend, i added screw holes and extruded some part.
![](https://fabricate.hackclub-assets.com/f8f94c4203a2b80fe2e047718cdf83dc046515f041c0137241c8abfbf98cd0a7/image-png/image.png)


To aid in mounting, i also made a bracket- 

![](https://fabricate.hackclub-assets.com/74c11790e21d6868a9e5cd92b3dcaae0667f0655f29168bb21f34d206a4dc0ea/image-png/image.png)




Overall the EXTRUDER + HOTEND looks like this. 
![](https://fabricate.hackclub-assets.com/a8bdd22990ecc35b88c5559df401ba4cddcd777930fd1c3644210c80b53cd6d6/image-png/image.png)
the mounting brackets are short by 1mm total, which will provide tension to keep the extruder in place.
![](https://fabricate.hackclub-assets.com/310bc11132eccb435edbe82728597a4c90bc7cfd04c8540be3d610ec94a60ea9/image-png/image.png)
![](https://fabricate.hackclub-assets.com/38f3dd4c134f54569b77114e906a21b304b083fc9bcfba61eac445e2d946169a/image-png/image.png)

next i had to fix spots for the endstop switches.
i only had to modify one part and the endstop wered one.
![](https://fabricate.hackclub-assets.com/b93e6d532c5ce0e0362aadfbebcddf15e8871f31a58b0936599fbdf521547a90/image-png/image.png)


Next i m trying to fit the heated bed onto the aluminum structure i made.
![](https://fabricate.hackclub-assets.com/051fe5db0d26e8a7d839598a851cb4291dc05df033cfcb621a70989054d7e864/image-png/image.png)


But i will do in the next sitting.

**Total time spent: 3h 30m**

# December 22, 2026: Almost CAD completed.

as i told in the last journal that i m trying to fit the bed onto the aluminum extrusion.\

the first option i had was to make the Z carriage bigger-
![](https://fabricate.hackclub-assets.com/93b2be3cb1fd204d0ddbb32f294414db81b45ff63fb2a665d1ebc82ad808a9a8/image-png/image.png)

But i dont know if that will be able to hold the bed and i think that looks kinda ugly, so i went with other option.
I screwed in thwo aluminum extrusion perpendicular to the existing extrusions.
![](https://fabricate.hackclub-assets.com/be647ea10e22dc1ae448f70e13b714d04f4d8393467fa9d3735e6dd8fc78bf73/image-png/image.png)
![](https://fabricate.hackclub-assets.com/4e829bbda529fa9f638853146f93390e1f13e10d1c02a4cdb90a2521c1c005ac/image-png/image.png)


To make the bed levelling system, i used a assmebly of spring, T NUT and screw-
![](https://fabricate.hackclub-assets.com/5f0385eb82e92be2603f728817c5471ada0c25bbb85fae4fefea3f1b5da1d1b9/image-png/image.png)


All 4 corners looks like this-
![](https://fabricate.hackclub-assets.com/ddd6dd80963cca826ba4f388a01072f41eac31fa8e92a1b3c929eaf0f3e2a3da/image-png/image.png)


the CAD is now almost over.
first i added corner brackets for all the 2020 extrusions.

![](https://fabricate.hackclub-assets.com/867548bd3023d53f989230a0d1e92f486f9c61a2b683b29b2c6d3118bf7bd31e/image-png/image.png)

i also bought down the vertical support down by 20mm.

![](https://fabricate.hackclub-assets.com/901102f79a5e0cb3a5f6bdf5a0a011d57549f47fcb10e983a4e33902888553ab/image-png/image.png)

In the back i added a wooden board along with 2 PSU.
![](https://fabricate.hackclub-assets.com/6cd4fc566d25d965ff7fb619828f69496f46e3b9d4e4c15a51e06ea88f2d510a/image-png/image.png)

I will explain why i m using 2 PSU in later stage, when i will be making the contoll board and setting up POWER.
I also added screws and spaces in all the required places like in the idler pulleys.

Finally i made a custom feet for the printer.
![](https://fabricate.hackclub-assets.com/ee0a40d680e1e004b3059cc77e3838e24646796d61d580aa2e27ffb7923e514b/image-png/image.png)
 


![](https://fabricate.hackclub-assets.com/e8ffce3b4568161c18f5e535cd6ab6375f1fad8e751ec0993c914c360e52bad8/image-png/image.png)

**Total time spent: 1h 30m**

# December 22, 2026: Making the Control Board

Now i m starting to make a custom control board for the project.
I wont be using any premade board for the print (ofc i will be using premade microcontroller).

As for the board, i wont be getting a PCB, as they become expensive due to shipping and customs and especially when that are over 100*100mm.

I will be making everything on perfboard.
I also came across a interesting website, which allowed be to layout the perfboard just like pcb.
U can check it out here- https://perfboarddesigner.com/app/

For my board, i want to use Raspberry Pi Pico with TMC2225 drivers.
I originally thought to go with tmc2209 but thoose are not available in my area and vendors cost way too much.
So TMC2225 was the best i could find, in terms of performance and cost.
The initial setup will use MARLIN but i will be trying best to change the setup to klipper as it is fast, better and more support.
But for the first build i m keeping marlin.

Then i started to make the schematics.
![](https://fabricate.hackclub-assets.com/13d4091d568eeb7413fb193c3ed7a80ec015c5b6bdb8df6413ac8b227fc8ea63/image-png/image.png)


All tmc2225 connections are identical apart from the step and dir pins.

all the enable pins of the tmc2225 go to a single gpio pin.
the connection looks like this- 

![](https://fabricate.hackclub-assets.com/78b14c636ca3a2ff0b267caf51bdfbb0dc7123a14faada57928dc3ca59952fbf/image-png/image.png)


a cap near the Vm pin of tmc2225, helps to provide current in high supply pulses.

To control the bed and hotend heating, i will be using MOS25 modules.
Those are actually cost effective and provide heatsink, with high current mosfet, and easy replacement in case i burn one.

To drive the MOS25, i only need to need a pwm signal in one of its signal input pins and connect other pin to GND.
![](https://fabricate.hackclub-assets.com/2c15b42164125068bbfb52d0903752c472e6228459661ecaa2b8f26a18a7b0f3/image-png/image.png)

TO get input from the thermistors i made a volatge divider circuit, each for the bed and the hotend.
a small capacitor helps to smooth out the noise ripples.
![](https://fabricate.hackclub-assets.com/587e99349cf07a367a10a15aa9f15de02c7a4b461c258e1f394e7408c9f9a08d/image-png/image.png)

The endstop wiring is self explainatory.
![](https://fabricate.hackclub-assets.com/177cea429cf692936d2a7cadcfcabd815bc45dd097cc7d083bd6bf43a8c4fb2c/image-png/image.png)

as for the power input for the VM pins of the drivers, i needed a protection.
so i added a fuse.
![](https://fabricate.hackclub-assets.com/f8666792dc046186829b4b2a0ae083935811037de8fa7a9644a06222e9c86891/image-png/image.png)



![](https://fabricate.hackclub-assets.com/852d7c8e9fe5e3f865f0d813eade634e99a1a97be675a308645286e09b67bf89/image-png/image.png)


As for the power setup- 
so i have a 24v smps capable to deliver 120W already ready with me.
however the heatbed (RepRap Heated Bed) alone suck around 150W at 24v.

AFTER brain storming for long i decided to get a 24W, 150W PSU dedicated to the heated bed and use the existing 24v, 120W PSU for the hotend and the stepper motor and fans.
the Hotend sucks 40W and under full power, and the motors take max 80W (80W is max, ideally they should take only 45-50W).
so the older PSU can power the motor and the HOTEND, while the newer one gets to power the heatbed.

ALso, all hotend vendors i find only have 12v hotend, so i will be using a dc-dc buck converter to step down the 24v to 12v for the buck converter.

**Total time spent: 2h 30m**

# December 22, 2026: Perfboard and Firmware

The schematic for the perfboard was already complated.
Only thing left to do was to create the placement for the components and make a Wiring Diagram for the POWER OPTION.
Here is how it looks after placement-
![](https://fabricate.hackclub-assets.com/aae1ed0ef0c6cc2d7cc8caf95df6ae9af75130464cd9366e1a6560c7133fa3ab/image-png/image.png)


![](https://fabricate.hackclub-assets.com/7d60808ab790f87601553404153eb1fe15166ba1a57a75ffe0e9c1bd60c0d909/image-png/image.png)


All MS pins of all drivers have breakout in order to set custom micostepping.
all en pins connect to single gpio pin.
and all drivers have a cap next to them.

In real build, ofcource i wont be direclty soldering the part onto the perfboard, rather i will be usinf female header pins for easy future replacement and debugging.

Next i started to config marlin.
(Well,, kinda).
i had already built a custom rp2040 boards file for marlin in my earlier project.
So i just have to make changes in the config and adv_config files of marlin.

To quickly do it, i used a AI AGENT.
I only things it had to do were-
 Set pins for motors, bed and hotend heating signals
 Set pins for endstops, thermistors
 Set 2 motors for Z axis
 Configure USB 

It took no more than 5 minutes for the AI AGENT to understand the boards file and then make changes.
Finally i compiled the code and it was ready to be uploaded to the raspberry pi pico.

Next i made a wiring diagram-
![](https://fabricate.hackclub-assets.com/39c4cd9a08f4ba9ddf84e8bb1fdba199086d35d7ef9b6b3c7e613ee509f86a82/image-png/WD%20%28power%29.png)


and finally i uploaded the perfboard to CAD and fixed it on the wooden board on back.

**Total time spent: 1h 30m**

# December 23, 2026: Final Touches and Sourcing

The design of this printer is almost complete.

First i made a README file for the printer. It explains how one can build this printer. 

I included controller board, firmware like marlin, slicer, printrun etc. 

After all this was done, i started to export the CAD files.-source files and design files in step..

After this i started to make the BOM.
This was extremely boring to do.
I basically had to search through many vendors to find the right thing at reasonable price.
After saving many products in cart, i simply asked a AI Agent to read the cart and fill in the columns in the BOM.
and it did it within 2 minutes. 

![](https://fabricate.hackclub-assets.com/13821fc96704744838ee5bbd2ca683b131d1f9d00538f25cb75e808dfcc5ac25/image-png/image.png)
![](https://fabricate.hackclub-assets.com/b08fbb57c5d1555839c2465a1c12349748a6db01c16006e4a2961fb616fbe997/image-png/image.png)

**Total time spent: 2h**

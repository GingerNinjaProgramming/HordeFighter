# FGDV5005: Games Platforms and Hardware 26/27

Name: Conner Reece Vian 

Student NO: 2500411

Date: 18/12/2026

[Repository Link](https://github.com/GingerNinjaProgramming/HordeFighter)

[Build Link](https://gingerprogrammer.itch.io/horder-shooter)

## Project Outline

![](https://giffiles.alphacoders.com/221/221633.gif)

The outline for this project was to at minimum make a game demo/prototype that can run on more than one platform. To this end this game needs to have moderately developed features, UI and a save system along with making sure all of this works on both platforms you are targeting for this project. For my project I went for making a 3D horde shooter game, similar to games like Helldivers 2 (Helldivers 2, 2026), where you defeat groups of enemies with the amount scaling via what wave you are on. My target platforms are windows and the steam deck.

## Research

### Methodology

For my research for this project I intend to look into further detailing into Unreal AI along with how to make a game for the steam deck. This is because I will be developing all of this on a Windows PC anyway so my project should already work for windows with steam deck being the unqiue platform that I will be trying to port my game to. I also want to look into Unreal AI as I want to use this project as a chance to develop my own knowledge on making good enemy logic in unreal while also making enemies for this project

### Source

## Implementation

### Process

When planning this project I wanted something that would allow me to both enhance my systems I have already made and also create new systems that could be used in future projects. This would allow me to take the work on this project and bring it to future pieces of work and improve on a project by project basis.

Coming into this project I had already been working in unreal for a better part of a year along with advanced to intermediate experience in programming and its many frameworks. For this project I went for a OOP style approach as I felt it gave the best chance to be able to make transferable and modular systems for future projects and to make this project easier to develop.

I began my project development by working on a basic shooter character in unreal engine. At this point I had already made some dummy gun blueprints from previous projects that I intended on upgrading but with that I started on a animation blueprint for the shooter character. I did this by following a youtube tutorial detailing how to use animation blueprints as in this I'm quite inexperienced (How To Make A Third Person Shooter - Unreal Engine 5 Tutorial, 2024).

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20174900.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20174853.png)

After this the next big thing I worked on was the enemy AI for the game using the unreal behavior tree system. The enemy AI consists of many different systems working in tandem to get a result that feels like a somewhat intelligent enemy. In unreal to make an AI enemy there are multiple different objects you need to get the result you want and the relative success of an enemy AI is based on how well you understand each of these components and what role they should serve into the whole that is a functioning enemy. 

These are:

* The enemy character - A base character blueprint that defines the enemy animations, basic actions as events (like attack,equip,etc) and the general look of the enemy

* The enemy AIController - A AIController blueprint which can pilot and control the enemy character based on many different factors

* The Behavior Tree/s - A tree based structure consisting of different nodes that define what a AI should do when certain conditions are met

Along with this there are also some less necessary but good other features to include in the idea of keeping all systems made modular and easy to manage/expand upon.

These include

* A enemy interface - A interface defining all the functions/events that all enemies should be able to do. When it comes to non-enemy specific actions in the tree we use interface refs instead of direct casts to allow these systems to be more modular and less coupled as logistically for basic functionality all characters with this interface can become an enemy with not much extra leg work

* Event Dispatchers - A good amount of events used around my logic here can be good for similar reasons as to why interfaces are good as having a enemy base with a bunch of events for different actions can make it very easy for other objects in the scene to also activate behaviors responding to the same stimuli

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-17%20201338.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-17%20201348.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-17%20201358.png)

One of things I made for the enemy logic was a enemy base class. This would be used as the parent for all enemies acting as a template/blueprint for them without ever being used directly. This was good to do as general behaviors shared between all enemies, like the functions under the enemy interface, they could be defined in the base class and then used in the child classes. Along with allowing for overrides to these functions in the children of the base if another enemy has different logic (like for attacking logic) while still being able to reference them as the base class when it comes to general non-specific casting calls in the behavior trees. Additionally using instance editable variables in the child and base classes allowed for enemies of the same type to have unique values to be set. For example using this two ranged enemies can run the exact the same logic but have a different "DefaultGun" set per instance meaning they will act the exact same just the gun they are using would be different with no additional effort on the side of the developer as long as the gun in question is already made.

For this I have also made a enemy AI Controller loosely following a smart AI tutorial on Youtube (Smart Enemy AI | Tutorial in Unreal Engine 5 (UE5), s.d.) while also modifying it to fit my own modular programming principles and to make it easier to reuse. This controller is used to manage all AI stimulus and other relevant data and process them into actions on the AI character. The primary component of this controller is the AI perception component which gives the pawn its controlling the ability to perceive different AI stimuli and give me the ability to process all that stimuli data to make the enemy AI more intelligent. For the purposes of this project the AI can perceive sight,sound and damage (which can all be configured on the AI perception component). Using this stimuli data I have functions in built to switch between different AI states depending on what sense is being triggered and what state the enemy is currently in. These states are:

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/image_2026-12-17_201256071.png)

* Passive - No Stimuli read, Just patrolling
* Attacking - Can detect the player, Chases player then attacks once in attack distance
* Investigating - Can sense player but cannot see player, Goes to location of stimuli (mainly sound)
* Seeking - Lost sight of player after Attacking, Goes to last seen location and checks area
* Frozen - Inactive state for getting hit for example
* Dead - Inactive when dead before being removed completely

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20175606.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20175619.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20175203.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20175140.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20175152.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20175146.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20175130.png)

For this project I have also worked on a save system that allows the player to save and load relevant data through a handy widget. To do this in unreal engine I created my own custom save game object in unreal holding the data I wanted to save for the project (being the date and time of the save and the wave number the player was at). Now in the save game widget when the save button was pressed the game runs a function called "GatherDataFromObjects" which is used by passing a save game object through as a input and then outputting an updated save game object with the data from all the objects in the game with data to save. This is done by using a interface that all objects with data to save and load have on them called "BPI_SaveableObject". This interface has two functions of them for two different purposes. First being the "LoadSaveData" Function which takes the save game object as input allowing each of the objects with the interface on then to use the data on the object to load themselves in the world with the relevant data they need. The other is the "SaveData" function which works by having the save object again passed as a input into the function. However this time,rather than being passed as a blank copy of the save object with all the data inside it, it is now passed by reference meaning any changes to the object inside the function will effect the save game currently loaded. This means that each actor implementing this function can set new values to the variables on the save game object therefore saving the new data to the object. Now on the global instance (which is an object that will never get deleted during runtime) where the currently loaded save (and saving in general) is handled it has three primary functions for the mechanics of saving. These being:

* To Save
* To Load
* To grab all objects with the "BPI_SaveableObject" interface (including widgets and components)

To create a save, a function on the global instance is ran which uses the previously mentioned function "GatherDataFromObjects", which uses the function to grab all objects with the saveable interface and then run the interface function to grab the data from the object, and then loads that data to the to a new save slot. 

To load a save, another function on the global instance is used,which takes a save game object to load as a input parameter, which runs another function called "SendDataToObjects" which functions more or less the same as "GatherDataFromObjects" rather using the other function on the interface for loading instead of the saving function on the interface. 

Along with this when a save is loaded or saved, that currant save object is also cached in the global instance to be able to access the currant save in memory during runtime separate to initial save or load. To work along side this another load function is made to load a save straight from a save object. This working the same way as the initial loading function rather in this circumstance going around loading the object from memory just using the object that is in the global instance and sending that data to the objects with the "BPI_SaveableObject" interface.

Additionally as another note the global instance stores a map of a save number as a key and the save data as the value which is used to store all saves currently in storage and this map is used to reference the saves if you are looking for a specific save file or if you need to do something with the context of all the save. An example of this is this map is used to generate the initial widget for saving and loading with all the save slots and relevant data like the date and time of the save for style. 

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-17%20200940.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-17%20200958.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-17%20200949.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-17%20200953.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-17%20200945.png)



The other primary thing that was made for the purpose of this project, was a full options menu including visual,controller and audio settings along with ensuring all HUD elements in the game adhere to both the 16:9 resolution and the 16:10 resolution required for games on the steam deck and all resolutions in general. The audio menu is made by utilizing the unreal engine audio mix and class system. The audio class is used to group different audio files together under one classification, like sfx,music,general, and have the audio classes effect each other by connecting the classes to each other. In the case of this project I use this to have sfx and music under their own classification that can be altered to alter all sounds with the sound class applied and then having the master sound class to further affect these two sound classes value (so if the sfx classes volume is 1.0 but the master class is 0 then the net result will be a 0 on the sfx class and all other classes connected to the master class).  Then the audio mix class acts as a hub for all the sound classes and is used to alter the values on the classes on the mix.  

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20175933.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20175919.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20175922.png)

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/Screenshot%202026-12-16%20180002.png)

### New Approaches

In this project, my main new approach was taking old systems made from previous projects and use this project as a way to evolve and upgrade these systems. Additionally I also wanted to use this project as a chance to lay some good ground work for a repeatable modular options menu that can also be used across future projects. This project also allowed me to develop my own personal knowledge on unreal AI systems and the ways to build unreal behavior trees in a clean modular way

### User Testing

![](https://file.garden/aSY-yx_ZmANpQe1l/Year2Tasks/CrossPlatform/image_2026-12-17_200109426.png)

Throughout my project, I did not get as much direct user testing as I would of liked to get. However when developing systems such as the menu I did utilize indirect forms of user feedback such as open ended google forms to get an idea for the types of things players would want to see inside on a options menu. I think for future projects I want to improve on getting as playable prototype a lot faster as to be able to run proper play tests and get the valuable feedback they provide.

## Instructions To Install/Run

Download build files and unzip them

Windows - Run the exe

Steam Deck - Upload the exe to the Deck and use the proton compat layer to use the exe on the Steam Deck

## Reflection

### Positive Analysis

On a positive analysis of this project, I believe my evolutions and upgrades to prebuilt systems and the new systems built are advanced and modular in a such a way that is going to make future projects a lot easier. Along with this I believe the classes made are very easily configureable and easy to add more things such as weapons. Also with the use of multiple interfaces across project a lot of the things in the project are very easy to port to future work and to use in general

### Negative Analysis

On a negative analysis of this project, I think my general workflow and priortys when working on the project could be improved to allow for more detailed user testing more early in the project. I think to this end i need to do more work on outline a step by step process from the start of a project and stick to that on tight deadlines following a process similar to the RAD methodology to allow for quicker prototype development and to be able to get more user testing to improve the final result.

### Next Time

Next time, I am going to try and follow a more ordered process to working on my project rather on working on systems on a case by case basis. I personally think doing this should be able to help my final result as following a more ordered process will allow me to get more prototypes out to test and in turn improve my game based on the valuable data you can get from a good play test session

## Declared Assets

Version Control: **Git / Github**

Engine - Unreal Engine 5.8

AI used:

* Github Copilot was used to generate some commit messages on longer breaths of work
* Chatgpt was used to help debug some problems throughout the project

**NO GENERATIVE AI WAS USED FOR ANY PART OF THIS PROJECT**

NEON WEX - Free Muzzle Flash FX - https://fab.com/s/a43fbb35c152

Animation Starter Pack - https://fab.com/s/5b8a9c9d3c77

Sweet Sounds SFX - https://coffeevalenbat.itch.io/sweet-sounds-sfx-pack

Tree Models - https://fab.com/s/d40072842de3

## References

How To Make A Third Person Shooter - Unreal Engine 5 Tutorial (2024) Directed by Pitchfork Academy. At: https://www.youtube.com/watch?v=-IM5IE_XiLI

Smart Enemy AI | Tutorial in Unreal Engine 5 (UE5) (s.d.) At: https://youtube.com/playlist?list=PLNwKK6OwH7eW1n49TW6-FmiZhqRn97cRy&si=Kgc_lnbF7dsTyVZx

Helldivers 2 (2026) In: Wikipedia. At: https://en.wikipedia.org/w/index.php?title=Helldivers_2&oldid=1391697474







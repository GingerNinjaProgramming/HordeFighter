# FGDV5005: Games Platforms and Hardware 26/27

Name: Conner Reece Vian 

Student NO: 2500411

Date: 18/12/2026

Repository Link

Build Link

## Project Outline

The outline for this project was to at minimum make a game demo/prototype that can run on more than one platform. To this end this game needs to have moderately developed features, UI and a save system along with making sure all of this works on both platforms you are targeting for this project. For my project I went for making a 3D horde shooter game where you defeat groups of enemies with the amount scaling via what wave you are on. My target platforms are windows and the steam deck.

## Research

### Methodology

For my research for this project I intend to look into further detailing into Unreal AI along with how to make a game for the steam deck. This is because I will be developing all of this on a Windows PC anyway so my project should already work for windows with steam deck being the unqiue platform that I will be trying to port my game to. I also want to look into Unreal AI as I want to use this project as a chance to develop my own knowledge on making good enemy logic in unreal while also making enemies for this project

### Source


## Implementation

### Process

When planning this project I wanted something that would allow me to both enhance my systems I have already made and also create new systems that could be used in future projects. This would allow me to take the work on this project and bring it to future pieces of work and improve on a project by project basis.

Coming into this project I had already been working in unreal for a better part of a year along with advanced to intermediate experience in programming and its many frameworks. For this project I went for a OOP style approach as I felt it gave the best chance to be able to make transferable and modular systems for future projects and to make this project easier to develop.

I began my project development by working on a basic shooter character in unreal engine. At this point I had already made some dummy gun blueprints from previous projects that I intended on upgrading but with that I started on a animation blueprint for the shooter character. I did this by following a youtube tutorial detailing how to use animation blueprints as in this I'm quite inexperienced (How To Make A Third Person Shooter - Unreal Engine 5 Tutorial, 2024).

IMAGE OF ANIM BLUEPRINT

After this the next big thing I worked on was the enemy AI for the game using the unreal behavior tree system. The enemy AI consists of many different systems working in tandem to get a result that feels like a somewhat intelligent enemy. In unreal to make an AI enemy there are multiple different objects you need to get the result you want and the relative success of an enemy AI is based on how well you understand each of these components and what role they should serve into the whole that is a functioning enemy. 

These are:

* The enemy character - A base character blueprint that defines the enemy animations, basic actions as events (like attack,equip,etc) and the general look of the enemy

* The enemy AIController - A AIController blueprint which can pilot and control the enemy character based on many different factors

* The Behavior Tree/s - A tree based structure consisting of different nodes that define what a AI should do when certain conditions are met

Along with this there are also some less necessary but good other features to include in the idea of keeping all systems made modular and easy to manage/expand upon.

These include

* A enemy interface - A interface defining all the functions/events that all enemies should be able to do. When it comes to non-enemy specific actions in the tree we use interface refs instead of direct casts to allow these systems to be more modular and less coupled as logistically for basic functionality all characters with this interface can become an enemy with not much extra leg work

* Event Dispatchers - A good amount of events used around my logic here can be good for similar reasons as to why interfaces are good as having a enemy base with a bunch of events for different actions can make it very easy for other objects in the scene to also activate behaviors responding to the same stimuli

One of things I made for the enemy logic was a enemy base class. This would be used as the parent for all enemies acting as a template/blueprint for them without ever being used directly. This was good to do as general behaviors shared between all enemies, like the functions under the enemy interface, they could be defined in the base class and then used in the child classes. Along with allowing for overrides to these functions in the children of the base if another enemy has different logic (like for attacking logic) while still being able to reference them as the base class when it comes to general non-specific casting calls in the behavior trees. Additionally using instance editable variables in the child and base classes allowed for enemies of the same type to have unique values to be set. For example using this two ranged enemies can run the exact the same logic but have a different "DefaultGun" set per instance meaning they will act the exact same just the gun they are using would be different with no additional effort on the side of the developer as long as the gun in question is already made.

For this I have also made a enemy AI Controller loosely following a smart AI tutorial on Youtube (Smart Enemy AI | Tutorial in Unreal Engine 5 (UE5), s.d.) while also modifying it to fit my own modular programming principles and to make it easier to reuse. This controller is used to manage all AI stimulus and other relevant data and process them into actions on the AI character. The primary component of this controller is the AI perception component which gives the pawn its controlling the ability to perceive different AI stimuli and give me the ability to process all that stimuli data to make the enemy AI more intelligent. For the purposes of this project the AI can perceive sight,sound and damage (which can all be configured on the AI perception component). Using this stimuli data I have functions in built to switch between different AI states depending on what sense is being triggered and what state the enemy is currently in. These states are:

* Passive - No Stimuli read, Just patrolling
* Attacking - Can detect the player, Chases player then attacks once in attack distance
* Investigating - Can sense player but cannot see player, Goes to location of stimuli (mainly sound)
* Seeking - Lost sight of player after Attacking, Goes to last seen location and checks area
* Frozen - Inactive state for getting hit for example
* Dead - Inactive when dead before being removed completely

### New Approaches

### User Testing

## Instructions To Install/Run

## Reflection

### Research Effectiveness

### Positive Analysis

### Negative Analysis

### Next Time

## Declared Assets

NEON WEX - Free Muzzle Flash FX - https://fab.com/s/a43fbb35c152

Animation Starter Pack - https://fab.com/s/5b8a9c9d3c77

Sweet Sounds SFX - https://coffeevalenbat.itch.io/sweet-sounds-sfx-pack

## References

How To Make A Third Person Shooter - Unreal Engine 5 Tutorial (2024) Directed by Pitchfork Academy. At: https://www.youtube.com/watch?v=-IM5IE_XiLI (Accessed  08/12/2026).

Smart Enemy AI | Tutorial in Unreal Engine 5 (UE5) (s.d.) At: https://youtube.com/playlist?list=PLNwKK6OwH7eW1n49TW6-FmiZhqRn97cRy&si=Kgc_lnbF7dsTyVZx (Accessed  12/12/2026).





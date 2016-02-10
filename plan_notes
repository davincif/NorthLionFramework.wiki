Modules:
	. Actor
		- First of all, actors are: players, mobs, NPCs, walls, doors, gounrs, all interactive or noninteractive cenario elements...
		- Actors may have one or more animation
		- The programmer shall define an Actor before adding it. To do so, the programmer shall provide basic information, like name, ID. After that an an Actor is defined but without animation, sounds, controll events...
		  Now the programmer defines the animations atteched to the actor definition (funtion from Animation module) *
		  Now defines the sounds atteched to each animation (funtion from Animation module)
		  Now the defines event watchers - if needed - and it behaves (funtion from Event module)
		  Now add physical properties to this actor (funtion from Physics module). *
		  *PS.: an actor needs these definition to be complet, without it, they still cannot be added.
		# includes: Event
	. Animation
		- this Module actualise the animations frames, and involk sounds when needed
		- Animations can have on of more frame, a frame is one image. Animations may have sounds.
	. Sound
		- provide interface SDL sound
		- mantain data about all playing sounds in order to controll it when needed
		- control background sounds
	. Screnn
		- The SDL video management is this thread duty, it his, his only, his preciose.
	. Event
		- The SDL event management is this thread duty, it his, his only, his preciose.
	. Physics
		- deal with all physical calculation in the engine.
		# includes: Actors
	. Error
		# included by everybody, except OSService.
	. OSService
		# includes nobory
	. NLF
		- the main module, designed to involk and set thinks up before the engine engage. It'll also define a copple of general propose functions, like those who initialse and quit the engine.
		# includes everybody


Threads, there are 4 main thread:
	. the main thread, will load whats need, set up the game, spawn the other threads and controll then when necessary.
	. one thread will take care of all events and inputs, keyboard, joy stick and etc...
	. one will take care of refreshing animtaions, priting the screen, watch out the refresh rate...
	. the last one will calculate the physics.
	OBS.: it's easy to notice that this 3 threads will have some sort of synchronism.
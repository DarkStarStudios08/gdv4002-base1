#include "Engine.h"
#include "Player.h"



// Function prototypes

void myUpdate(GLFWwindow* window, double tDelta);


// Global Variables
Player* player1 = nullptr;

int main(void) 
{


	// Initialise the engine (create window, setup OpenGL backend)
	int initResult = engineInit("GDV4002 - Applied Maths for Games", 900, 800);

	// If the engine initialisation failed report error and exit
	if (initResult != 0) {

		fprintf(stderr, "Cannot setup game window!!!\n");
		return initResult; // exit if setup failed
	}

	//TEXTURE LOADING
	GLuint textureID = fiLoadTexture("Resources\\Textures\\ship.png", TextureProperties::NearestFilterTexture());
	//
	// Setup game scene objects here
	player1 = new Player(glm::vec2(0.0f, 0.0f), float(0.0f), glm::vec2(1.0f, 1.0f), textureID, 1.0f);
	// 
	//
	addObject("player1", player1);

	
 
	//
	// Set callback functions
	//
	// 
	// Set the update function to be called every frame
	setUpdateFunction(myUpdate);

	// Enter main loop - this handles update and render calls
	engineMainLoop();

	// When we quit (close window for example), clean up engine resources
	engineShutdown();

	// return success :)
	return 0;


}
// Update function called every frame
void myUpdate(GLFWwindow* window, double tDelta) {

	if(player1 != nullptr)
	{
		player1->update(tDelta);

	}
	

	
	
}

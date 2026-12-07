#include "Player.h"
#include "Engine.h"
#include "GameObject2D.h"
#include <bitset>

Player::Player(glm::vec2 initPosition, float initOrientation, glm::vec2 initSize, GLuint initTextureID, float initalPlayerSpeed) : GameObject2D(initPosition, initOrientation, initSize, initTextureID)
{
	// Set the mass of the player
	mass = 1.0f;
	// Set the initial velocity of the player
	velocity = glm::vec2(0.0f, 0.0f);


}

void Player::update(double tDelta)
{
	// Update the player's position based on its velocity and the time delta
	position += velocity * static_cast<float>(tDelta);
	// Apply any other game logic for the player here (e.g., input handling, collision detection, etc.)

	if (glfwGetKey(glfwGetCurrentContext(), GLFW_KEY_W) == GLFW_PRESS)
	{
		// Move forward
		velocity += glm::vec2(cos(orientation), sin(orientation)) * 0.02f;
		printf("W key pressed\n");
	}

	//DEBUGGING TO SEE IF PLAYER IS MOVING
	printf("Player position: (%f, %f)\n", position.x, position.y);

	if(glfwGetKey(glfwGetCurrentContext(), GLFW_KEY_D) == GLFW_PRESS)
	{
		// Rotate left
		orientation -= 0.02f;
		printf("D key pressed\n");
	}

	if(glfwGetKey(glfwGetCurrentContext(), GLFW_KEY_A) == GLFW_PRESS)
	{
		// Rotate right
		orientation += 0.02f;
		printf("A key pressed\n");
	}

}

Player::~Player()
{
	// Cleanup code for the player (if needed)
}
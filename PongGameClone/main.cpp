/*
	Pong Game Clone
	Developed by Marco R.

	C++17 + SFML 3.1.0
*/

#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>

#include <iostream>

int main()
{
	// create window
	sf::RenderWindow window(sf::VideoMode({ 1000, 800 }), "Pong Game");


	// starting game loop
	while (window.isOpen())
	{
		while (const std::optional event = window.pollEvent())
		{
			// close window
			if (event->is<sf::Event::Closed>())
			{
				window.close();
			}
		}

		// clear screen with a black color
		window.clear(sf::Color::Black);

		// display newly rendered screen
		window.display();
		
	}


	return 0;
}

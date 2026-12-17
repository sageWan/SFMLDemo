#include <SFML/Graphics.hpp>

int main()
{
	sf::Window mainWindow(sf::VideoMode({800, 600}), "SFML Window");

	mainWindow.setPosition({10, 50});
	mainWindow.setSize({640, 480});
	sf::Vector2u size = mainWindow.getSize();
	auto [width, height] = mainWindow.getSize();

	bool focus = mainWindow.hasFocus();

	while (mainWindow.isOpen()) {
		while (const std::optional event = mainWindow.pollEvent()) {
			if (event->is<sf::Event::Closed>()) {
				mainWindow.close();
			}
		}
	}

	sf::RenderWindow window( sf::VideoMode( { 200, 200 } ), "SFML works!" );
	sf::CircleShape shape( 100.f );
	shape.setFillColor( sf::Color::Green );

	while ( window.isOpen() ) {
		while ( const std::optional event = window.pollEvent() ) {
			if ( event->is<sf::Event::Closed>() )
				window.close();
		}

		window.clear();
		window.draw( shape );
		window.display();
	}
}

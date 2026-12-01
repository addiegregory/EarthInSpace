#include <SFML/Graphics.hpp>
#include <vector>

int main() {
    sf::RenderWindow window(
        sf::VideoMode({800, 600}), "Earth in Space"
    );

    //Create Earth
    sf::CircleShape earth(130.f);
    earth.setFillColor(sf::Color(40, 123, 209));
    earth.setPosition({270.f, 170.f});

    sf::Color land(73, 167, 90);

    //North America
    sf::ConvexShape northAmerica(7);
    northAmerica.setPoint(0, {300.f, 230.f});
    northAmerica.setPoint(1, {332.f, 199.f});
    northAmerica.setPoint(2, {372.f, 195.f});
    northAmerica.setPoint(3, {392.f, 222.f});
    northAmerica.setPoint(4, {367.f, 257.f});
    northAmerica.setPoint(5, {338.f, 268.f});
    northAmerica.setPoint(6, {309.f, 250.f});
    northAmerica.setFillColor(land);

    //South America
    sf::ConvexShape southAmerica(7);
    southAmerica.setPoint(0, {350.f, 268.f});
    southAmerica.setPoint(1, {390.f, 272.f});
    southAmerica.setPoint(2, {411.f, 300.f});
    southAmerica.setPoint(3, {398.f, 339.f});
    southAmerica.setPoint(4, {377.f, 374.f});
    southAmerica.setPoint(5, {359.f, 335.f});
    southAmerica.setPoint(6, {345.f, 298.f});
    southAmerica.setFillColor(land);

    //Europe and Asia
    sf::ConvexShape europeAsia(6);
    europeAsia.setPoint(0, {433.f, 207.f});
    europeAsia.setPoint(1, {472.f, 215.f});
    europeAsia.setPoint(2, {497.f, 247.f});
    europeAsia.setPoint(3, {487.f, 269.f});
    europeAsia.setPoint(4, {450.f, 272.f});
    europeAsia.setPoint(5, {426.f, 246.f});
    europeAsia.setFillColor(land);

    //Africa
    sf::ConvexShape africa(6);
    africa.setPoint(0, {439.f, 271.f});
    africa.setPoint(1, {482.f, 274.f});
    africa.setPoint(2, {493.f, 302.f});
    africa.setPoint(3, {470.f, 345.f});
    africa.setPoint(4, {448.f, 360.f});
    africa.setPoint(5, {427.f, 315.f});
    africa.setFillColor(land);

    //Create the Moon
    sf::CircleShape moon(45.f);
    moon.setPosition({605.f, 95.f});
    moon.setFillColor(sf::Color(197, 200, 206));

    //Moon craters
    sf::CircleShape crater1(10.f);
    crater1.setPosition({625.f, 115.f});
    crater1.setFillColor(sf::Color(146, 151, 161));

    sf::CircleShape crater2(13.f);
    crater2.setPosition({653.f, 138.f});
    crater2.setFillColor(sf::Color(146, 151, 161));

    sf::CircleShape crater3(6.f);
    crater3.setPosition({626.f, 154.f});
    crater3.setFillColor(sf::Color(146, 151, 161));

    //Positions of small stars
    std::vector<sf::Vector2f> starPositions = {
        {70.f, 70.f}, {180.f, 130.f},
        {290.f, 60.f}, {470.f, 80.f},
        {580.f, 60.f}, {735.f, 65.f},
        {100.f, 300.f}, {200.f, 400.f},
        {75.f, 490.f}, {270.f, 540.f},
        {465.f, 505.f}, {620.f, 390.f},
        {720.f, 290.f}, {710.f, 530.f},
        {550.f, 210.f}, {110.f, 175.f},
        {610.f, 510.f}
    };

    sf::CircleShape star(3.f);
    star.setFillColor(sf::Color::White);

    //Larger sparkling stars
    std::vector<sf::Vector2f> sparklePositions = {
        {130.f, 420.f}, {540.f, 110.f},
        {670.f, 440.f}, {230.f, 180.f}
    };

    sf::RectangleShape vertical({3.f, 16.f});
    sf::RectangleShape horizontal({16.f, 3.f});

    vertical.setFillColor(sf::Color::White);
    horizontal.setFillColor(sf::Color::White);

    //Main window loop
    while (window.isOpen()) {
        while (const auto event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        //Dark space background
        window.clear(sf::Color(8, 14, 34));

        //Small stars
        for (const auto& position : starPositions) {
            star.setPosition(position);
            window.draw(star);
        }

        //Sparkling stars
        for (const auto& position : sparklePositions) {
            vertical.setPosition({
                position.x - 1.5f, position.y - 8.f
            });

            horizontal.setPosition({
                position.x - 8.f, position.y - 1.5f
            });

            window.draw(vertical);
            window.draw(horizontal);
        }

        //Earth and continents
        window.draw(earth);
        window.draw(northAmerica);
        window.draw(southAmerica);
        window.draw(europeAsia);
        window.draw(africa);

        //Moon and craters
        window.draw(moon);
        window.draw(crater1);
        window.draw(crater2);
        window.draw(crater3);

        window.display();
    }

    return 0;
}
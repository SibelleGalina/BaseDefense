#include <SFML/Graphics.hpp>
#include <SFML/Window/Event.hpp>

int main() {
    // No SFML 3, as dimensões da janela são passadas usando chaves {}
    sf::RenderWindow window(sf::VideoMode({800, 600}), "Base Defense - Teste de Infraestrutura");

    // Loop principal da janela
    while (window.isOpen()) {
        
        // Processamento de eventos atualizado para a sintaxe do SFML 3
        while (const std::optional<sf::Event> event = window.pollEvent()) {
            // Verifica de forma segura se o evento é do tipo 'Closed'
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        // Limpa a tela com uma cor
        window.clear(sf::Color::Blue);
        
        // Exibe o que foi renderizado
        window.display();
    }

    return 0;
}
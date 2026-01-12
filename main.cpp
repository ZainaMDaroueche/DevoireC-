#include <iostream>
#include "Point.hpp"

int main()
{
    std::cout << "=== Test de la classe Point ===" << std::endl << std::endl;

    // 1. Creation de 2 points
    std::cout << "1. Creation de points:" << std::endl;
    Point p1;                    // Constructeur par defaut
    Point p2(2.5, 7.0);         // Constructeur parametre

    std::cout << "p1 (par defaut): " << p1 << std::endl;
    std::cout << "p2 (parametre): " << p2 << std::endl;
    std::cout << std::endl;

    // 2. Lecture d'un point au clavier
    std::cout << "2. Lecture d'un point au clavier:" << std::endl;
    Point p3;
    std::cout << "Entrez les coordonnees du point p3 (x y): ";
    std::cin >> p3;
    std::cout << "Vous avez saisi: " << p3 << std::endl;
    std::cout << std::endl;

    // 3. Affichage des points avec getters
    std::cout << "3. Utilisation des getters:" << std::endl;
    std::cout << "p2.getX() = " << p2.getX() << std::endl;
    std::cout << "p2.getY() = " << p2.getY() << std::endl;
    std::cout << std::endl;

    // 4. Calcul avec + et -
    std::cout << "4. Test des operateurs + et -:" << std::endl;
    Point a(1, 2), b(3, 4);
    std::cout << "a = " << a << std::endl;
    std::cout << "b = " << b << std::endl;

    Point c = a + b;
    Point d = a - b;
    std::cout << "a + b = " << c << std::endl;
    std::cout << "a - b = " << d << std::endl;
    std::cout << std::endl;

    // 5. Test de l'operateur ==
    std::cout << "5. Test de l'operateur ==:" << std::endl;
    Point e(1, 2), f(1, 2), g(2, 1);
    std::cout << "e = " << e << std::endl;
    std::cout << "f = " << f << std::endl;
    std::cout << "g = " << g << std::endl;
    std::cout << "e == f: " << (e == f) << " (attendu: 1)" << std::endl;
    std::cout << "e == g: " << (e == g) << " (attendu: 0)" << std::endl;
    std::cout << std::endl;

    // 6. Test de l'operateur =
    std::cout << "6. Test de l'operateur = (affectation):" << std::endl;
    Point h(9, 9);
    Point i(1, 2);
    std::cout << "Avant affectation - h = " << h << ", i = " << i << std::endl;

    i = h;
    std::cout << "Apres i = h - i = " << i << " (attendu: (9, 9))" << std::endl;

    // Test d'auto-affectation
    i = i;
    std::cout << "Apres i = i (auto-affectation) - i = " << i << " (doit rester (9, 9))" << std::endl;
    std::cout << std::endl;

    std::cout << "=== Tous les tests sont termines ===" << std::endl;

    return 0;
}
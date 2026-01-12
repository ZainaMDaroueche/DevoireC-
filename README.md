# Classe Point - Devoir C++

## Structure du projet

Le projet contient les fichiers suivants :
- `Point.hpp` : Declaration de la classe Point
- `Point.cpp` : Implementation de la classe Point
- `main.cpp` : Programme de test complet

## Description de la classe Point

La classe `Point` modelise un point du plan cartesien avec deux coordonnees (x, y).

### Attributs
- `double x` : abscisse (prive)
- `double y` : ordonnee (prive)

### Constructeurs
- `Point()` : Constructeur par defaut, initialise le point a (0, 0)
- `Point(double x, double y)` : Constructeur parametre

### Getters
- `double getX() const` : retourne l'abscisse
- `double getY() const` : retourne l'ordonnee

### Operateurs surcharges

#### Operateurs membres
- `Point operator+(const Point& other) const` : Addition de deux points
- `Point operator-(const Point& other) const` : Soustraction de deux points
- `bool operator==(const Point& other) const` : Comparaison d'egalite
- `Point& operator=(const Point& other)` : Affectation (gere l'auto-affectation)

#### Operateurs friend
- `friend std::ostream& operator<<(std::ostream& os, const Point& p)` : Affichage au format (x, y)
- `friend std::istream& operator>>(std::istream& is, Point& p)` : Lecture depuis le clavier

## Compilation

Pour compiler le projet dans CLion :
1. Ouvrez le projet
2. Cliquez sur le bouton "Build" ou appuyez sur Ctrl+F9
3. Executez le programme avec Shift+F10

## Tests

Le fichier `main.cpp` contient un programme de test complet qui verifie :
1. Creation de points (constructeur par defaut et parametre)
2. Lecture d'un point au clavier
3. Affichage des points et utilisation des getters
4. Operateurs + et - (addition et soustraction)
5. Operateur == (comparaison)
6. Operateur = (affectation et auto-affectation)

## Exemples d'utilisation

```cpp
// Creation de points
Point p1;              // (0, 0)
Point p2(2.5, 7.0);    // (2.5, 7)

// Affichage
std::cout << p2 << std::endl;  // Affiche: (2.5, 7)

// Lecture au clavier
Point p3;
std::cin >> p3;  // Saisir: 1.5 3.2

// Addition et soustraction
Point a(1, 2), b(3, 4);
Point c = a + b;  // (4, 6)
Point d = a - b;  // (-2, -2)

// Comparaison
Point e(1, 2), f(1, 2);
if (e == f) {
    std::cout << "Les points sont egaux" << std::endl;
}

// Affectation
Point g(9, 9);
Point h(1, 2);
h = g;  // h devient (9, 9)
h = h;  // Auto-affectation: pas de probleme
```

## Caracteristiques techniques

- Tous les attributs sont **prives**
- Les types utilises sont **double** pour x et y
- L'operateur d'affectation gere **l'auto-affectation** (verification `if (this != &other)`)
- Les operateurs `<<` et `>>` sont **friend** pour acceder aux attributs prives
- Les operateurs arithmetiques retournent un **nouveau Point**
- L'operateur d'affectation retourne une **reference** (`Point&`) pour permettre les affectations en chaine

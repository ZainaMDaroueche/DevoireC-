# Reponses au Devoir C++ - Classe Point

## Question 1 : Creer le squelette de la classe

**Fichier Point.hpp cree avec :**

```cpp
class Point {
private:
    double x;
    double y;

public:
    // Constructeurs
    Point();
    Point(double x, double y);
    
    // Getters
    double getX() const;
    double getY() const;
    
    // ... (autres methodes)
};
```

✅ **Attributs prives** : x et y (double)
✅ **Constructeur par defaut** : Point()
✅ **Constructeur parametre** : Point(double x, double y)
✅ **Getters** : getX() et getY()

---

## Question 2 : Creer le corps de la classe

**Fichier Point.cpp - Implementation des constructeurs :**

```cpp
// Constructeur par defaut
Point::Point() : x(0.0), y(0.0) {
}

// Constructeur parametre
Point::Point(double x, double y) : x(x), y(y) {
}
```

✅ **Test reussi** :
- `Point p1;` → cree (0, 0)
- `Point p2(2.5, 7.0);` → cree (2.5, 7)

---

## Question 3 : Surcharger l'operateur d'affichage <<

**Implementation (fonction friend) :**

```cpp
std::ostream& operator<<(std::ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}
```

✅ **Format d'affichage** : (x, y)
✅ **Exemple** : Point(2.5, 7) s'affiche → (2.5, 7)

---

## Question 4 : Surcharger l'operateur de lecture >>

**Implementation (fonction friend) :**

```cpp
std::istream& operator>>(std::istream& is, Point& p) {
    is >> p.x >> p.y;
    return is;
}
```

✅ **Lecture au clavier** : l'utilisateur saisit deux valeurs separees par un espace
✅ **Exemple** : saisie "2.5 7" → Point(2.5, 7)

---

## Question 5 : Surcharger + et -

**Implementation (methodes membres) :**

```cpp
Point Point::operator+(const Point& other) const {
    return Point(x + other.x, y + other.y);
}

Point Point::operator-(const Point& other) const {
    return Point(x - other.x, y - other.y);
}
```

✅ **Addition** : p1 + p2 = (p1.x + p2.x, p1.y + p2.y)
✅ **Soustraction** : p1 - p2 = (p1.x - p2.x, p1.y - p2.y)

✅ **Tests** :
- Point(1, 2) + Point(3, 4) = (4, 6)
- Point(1, 2) - Point(3, 4) = (-2, -2)

---

## Question 6 : Surcharger ==

**Implementation (methode membre) :**

```cpp
bool Point::operator==(const Point& other) const {
    return (x == other.x) && (y == other.y);
}
```

✅ **Comparaison** : deux points sont egaux si x == x ET y == y

✅ **Tests** :
- Point(1, 2) == Point(1, 2) → true (1)
- Point(1, 2) == Point(2, 1) → false (0)

---

## Question 7 : Surcharger =

**Implementation (methode membre) :**

```cpp
Point& Point::operator=(const Point& other) {
    // Gerer l'auto-affectation
    if (this != &other) {
        x = other.x;
        y = other.y;
    }
    return *this;
}
```

✅ **Copie des coordonnees** : x et y sont copies
✅ **Gestion de l'auto-affectation** : verification `if (this != &other)`
✅ **Retourne une reference** : Point&

✅ **Tests** :
- b = a → b prend les valeurs de a
- b = b → auto-affectation sans probleme

---

## BONUS : Fichier main.cpp (scenario de test global)

**Programme complet cree avec tous les tests :**

1. ✅ Creation de 2 points (par defaut et parametre)
2. ✅ Lecture d'un point au clavier
3. ✅ Affichage des points avec getters
4. ✅ Calcul + et - 
5. ✅ Test ==
6. ✅ Test = (avec auto-affectation)

Le fichier `main.cpp` contient un programme complet qui teste toutes les fonctionnalites de la classe Point.

---

## Resume des contraintes respectees

✅ x et y sont des **double**
✅ Les attributs sont **private**
✅ Constructeurs fournis : **par defaut + avec parametres**
✅ Operateurs << et >> ecrits comme **fonctions friend**
✅ Operateurs +, -, == implementes comme **methodes membres** (code coherent)
✅ operator= retourne une **reference (Point&)**
✅ operator= gere **l'auto-affectation**

---

## Fichiers du projet

- `Point.hpp` : Declaration de la classe
- `Point.cpp` : Implementation de la classe
- `main.cpp` : Programme de test complet
- `CMakeLists.txt` : Configuration du build
- `README.md` : Documentation du projet

<div align="center">

```
╔═══════════════════════════════════════════════════════════════╗
║                                                               ║
║   ██████╗██████╗ ██████╗     ███╗   ███╗ ██████╗ ██████╗     ║
║  ██╔════╝██╔══██╗██╔══██╗    ████╗ ████║██╔═══██╗██╔══██╗    ║
║  ██║     ██████╔╝██████╔╝    ██╔████╔██║██║   ██║██║  ██║    ║
║  ██║     ██╔═══╝ ██╔═══╝     ██║╚██╔╝██║██║   ██║██║  ██║    ║
║  ╚██████╗██║     ██║         ██║ ╚═╝ ██║╚██████╔╝██████╔╝    ║
║   ╚═════╝╚═╝     ╚═╝         ╚═╝     ╚═╝ ╚═════╝ ╚═════╝    ║
║                                                               ║
║              ██████╗ ██████╗                                  ║
║             ██╔═══██╗╚════██╗                                 ║
║             ██║   ██║ █████╔╝                                 ║
║             ╚██████╔╝ ╚═══██╗                                 ║
║              ╚═════╝ ██████╔╝                                 ║
║                      ╚═════╝                                  ║
║                                                               ║
║       Inheritance is not just about what you receive.         ║
║       It's about what you choose to override.                 ║
║                                                               ║
╚═══════════════════════════════════════════════════════════════╝
```

![C++98](https://img.shields.io/badge/C%2B%2B-98-00599C?style=flat-square&logo=c%2B%2B)
![42](https://img.shields.io/badge/42-Bangkok-white?style=flat-square&logo=42)
![Module](https://img.shields.io/badge/Module-03-orange?style=flat-square)

</div>

---

## About

**Module 03** introduces inheritance in C++. You build a chain of classes starting from ClapTrap, extending through ScavTrap and FragTrap, and finally confronting the diamond inheritance problem with DiamondTrap.

---

## Exercises

| # | Exercise | Description |
|---|----------|-------------|
| 00 | **Aaaaand... OPEN!** | ClapTrap — base class with HP, energy, and attack |
| 01 | **Serena, my love!** | ScavTrap — inherits ClapTrap, overrides behavior |
| 02 | **Repetitive work** | FragTrap — another derived class, different defaults |
| 03 | **Now it's weird!** | DiamondTrap — multiple inheritance, diamond problem |

---

## Key Concepts

```
├── Inheritance               — extending base classes
├── Access specifiers         — public, protected, private
├── Constructor chaining      — base class initialization
├── Method overriding         — replacing inherited behavior
├── Virtual inheritance       — solving the diamond problem
├── Diamond inheritance       — when two paths meet one base
└── Name resolution           — which method gets called
```

---

## Build

```bash
c++ -Wall -Wextra -Werror -std=c++98 *.cpp -o program
```

---

<div align="center">

*Part of the 42 C++ Module Series — 42 Bangkok*

</div>✨

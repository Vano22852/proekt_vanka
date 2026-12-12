#include <iostream>
using namespace std;

class Enemy {
protected:
	int attackPower;
public:
	void setAttackPower(int a) {
		attackPower = a;
	}
};

class Ninja : public Enemy {
public:
	void attack() {
		cout << "Ninja! - " << attackPower << endl;
	} 
};

class Monster : public Enemy {
public:
	void attack() {
		cout << "Monster -" << attackPower << endl;
	}
};

class defender {
protected:
	int attackPower;
	int deploycost;

public:
	void setAttackPower(int a) {
		attackPower = a;
	}
	void setDeployCost(int d) {
		deploycost = d;
	}
};

class sniper : public defender {
public:
	void attack() {
		cout << "sniper -" << attackPower << endl;
	}
	void deploy() {
		cout << "The training sessions were not in vain" << deploycost << endl;
	}
};

class superman : public defender {
public:
	void attack() {
		cout << "superman -" << attackPower << endl;
	}
	void deploy() {
		cout << "im stronger,im smarter,im beder" << deploycost << endl;
	}
};

int main() {
	Ninja n;
	Monster m;
	Enemy* e1 = &n;
	Enemy* e2 = &m;
	defender b;
	sniper d;
	superman p;
	defender* e3 = &d;
	defender* e4 = &p;
	
	e1->setAttackPower(20);
	e2->setAttackPower(80);
	e3->setAttackPower(100); 
	e4->setAttackPower(200);
	e3->setDeployCost(200);
	e4->setDeployCost(400);
	n.attack();
	m.attack();
	p.attack();
	d.attack();
	d.deploy();
	p.deploy();
}
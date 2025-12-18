#include "State.h"
#include "Gumball.h"
#include <iostream>

NoQuaterState::NoQuaterState(std::shared_ptr<Gumball> inGumball) {
	gumball = inGumball;
}
void NoQuaterState::InsertQuarter() {
	std::cout << "You Insert a Quarter." << "\n";
    if(auto g = gumball.lock()){
        g->SetState(g->GetHasQuarterState());
    }
}
void NoQuaterState::EjectQuarter() {
	std::cout << "Eject failed: You haven't insert quarter." << "\n";
}
void NoQuaterState::TurnCrank() {
	std::cout << "You turned, but you haven't insert quarter." << "\n";
}
void NoQuaterState::Dispense() {
	std::cout << "You need to insert quarter first." << "\n";
}

HasQuaterState::HasQuaterState(std::shared_ptr<Gumball> inGumball) {
	gumball = inGumball;
}
void HasQuaterState::InsertQuarter() {
	std::cout << "You have inserted quarter yet." << "\n";
}
void HasQuaterState::EjectQuarter() {
	std::cout << "Quarter returned." << "\n";
	if(auto g = gumball.lock()){
        g->SetState(g->GetNoQuarterState());
    }
}
void HasQuaterState::TurnCrank() {
	std::cout << "You turned..." << "\n";
	if(auto g = gumball.lock()){
        g->SetState(g->GetSoldState());
    }
}
void HasQuaterState::Dispense() {
	std::cout << "You need to turn crank firstly." << "\n";
}

SoldState::SoldState(std::shared_ptr<Gumball> inGumball) {
	gumball = inGumball;
}

void SoldState::InsertQuarter() {
	std::cout << "Solding state, you can not insert quarter now." << "\n";
}

void SoldState::EjectQuarter() {
	std::cout << "Solding state, we can not return quarter to you." << "\n";
}
void SoldState::TurnCrank() {
	std::cout << "Solding state, you can not turn crank again." << "\n";
}
void SoldState::Dispense() {
	if(auto g = gumball.lock()){
        if(g->GetGumballCount() > 0){
			g->Releaseball();
			 if(g->GetGumballCount() > 0){
				g->SetState(g->GetNoQuarterState());
			 }
			 else{
				g->SetState(g->GetSoldOutState());
			 }
		}
    }
}

SoldoutState::SoldoutState(std::shared_ptr<Gumball> inGumball) {
	gumball = inGumball;
}
void SoldoutState::InsertQuarter() {
	std::cout << "Soldout: you can not insert quarter." << "\n";
}
void SoldoutState::EjectQuarter() {
	std::cout << "You have not insert quarter." << "\n";
}
void SoldoutState::TurnCrank() {
	std::cout << "You turned. but there is no gumball" << "\n";
}
void SoldoutState::Dispense() {
	std::cout << "No ball dispense" << "\n";
}
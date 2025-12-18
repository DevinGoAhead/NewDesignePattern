#include "Gumball.h"
#include "State.h"
#include "iostream"

Gumball::Gumball() {
	noQuarterState = std::make_shared<NoQuaterState>(this);
	hasQuarterState = std::make_shared<HasQuaterState>(this);
	soldState = std::make_shared<SoldState>(this);
	soldOutState = std::make_shared<SoldoutState>(this);

	if (gumballCount < 1)
	{
		currentState = soldOutState;
	} else
	{
		currentState = noQuarterState;
	}
}

void Gumball::InsertQuarter() {
	if (currentState)
	{
		currentState->InsertQuarter();
	}
}
void Gumball::EjectQuater() {
	if (currentState)
	{
		currentState->EjectQuarter();
	}
}
void Gumball::TurnCrank() {
	if (currentState)
	{
		currentState->TurnCrank();
		currentState->Dispense();
	}
}
void Gumball::SetState(std::shared_ptr<State> newState) {
	currentState = newState;
}

void Gumball::Releaseball(){
	std::cout << "A ball comes rolling" << "\n";
	if(gumballCount > 0){
		--gumballCount;
	}
}
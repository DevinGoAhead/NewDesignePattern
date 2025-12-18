#pragma once

#include <cstdint>
#include <memory>

class State;

class Gumball{
public:
    Gumball();
    void InsertQuarter();
    void EjectQuater();
    void TurnCrank();

    void SetState(std::shared_ptr<State> newState);
    inline auto GetNoQuarterState() {return noQuarterState;}
    inline auto GetHasQuarterState() {return hasQuarterState;}
    inline auto GetSoldState() {return soldState;}
    inline auto GetSoldOutState() {return soldOutState;}

    [[nodiscard]] inline auto GetGumballCount() const {return gumballCount;}
    void Releaseball();
private:
    std::shared_ptr<State> currentState;
    std::shared_ptr<State> noQuarterState;
    std::shared_ptr<State> hasQuarterState;
    std::shared_ptr<State> soldState;
    std::shared_ptr<State> soldOutState;
    int32_t gumballCount;
};
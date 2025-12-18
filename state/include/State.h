#pragma once

#include <memory>

class Gumball;

class State{
public:
    virtual void InsertQuarter() = 0;
    virtual void EjectQuarter() = 0;
    virtual void TurnCrank() = 0;
    virtual void Dispense() = 0;
protected:
    std::weak_ptr<Gumball> gumball;
};

class NoQuaterState : public State{
public:
    NoQuaterState() = default;
    NoQuaterState(std::shared_ptr<Gumball> inGumball);
    void InsertQuarter() override;
    void EjectQuarter() override;
    void TurnCrank() override;
    void Dispense() override; 
// private:
//     std::weak_ptr<Gumball> gumball;
};

class HasQuaterState : public State{
public:
    HasQuaterState()= default;
    HasQuaterState(std::shared_ptr<Gumball> inGumball);
    void InsertQuarter() override;
    void EjectQuarter() override;
    void TurnCrank() override;
    void Dispense() override; 
// private:
//     std::weak_ptr<Gumball> gumball;
};

class SoldState : public State{
public:
    SoldState() = default;
    SoldState(std::shared_ptr<Gumball> inGumball);
    void InsertQuarter() override;
    void EjectQuarter() override;
    void TurnCrank() override;
    void Dispense() override; 
// private:
//     std::weak_ptr<Gumball> gumball;
};

class SoldoutState : public State{
public:
    SoldoutState() = default;
    SoldoutState(std::shared_ptr<Gumball> inGumball);
    void InsertQuarter() override;
    void EjectQuarter() override;
    void TurnCrank() override;
    void Dispense() override; 
// private:
//     std::weak_ptr<Gumball> gumball;
};
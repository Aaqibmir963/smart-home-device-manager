#pragma once
#include "CDevice.h"
class CSmartLight :
    public CDevice
{
private:
    int mBrightnessLevel;
    string mColourType;
public:
    CSmartLight(string deviceName, int idNumber, string manufacturer, int brightnessLevel , string colourType);
    ~CSmartLight();
    virtual void InteractionEvent();
    virtual void  ViewInfo();

    //Setters 
    void SetBrightnessLevel(int brightnessLevel);
    void SetColour(string colour);
    //Getters
    string GetColour();
    int GetBrightnessLevel();
};


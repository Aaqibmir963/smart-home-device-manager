#pragma once
#include "CDevice.h"
class CThermostat : public CDevice
{
private:
	float mTargetTemperature;
public:
	CThermostat(string deviceName, int idNumber, string manufacturer, int targetTemperature);
	~CThermostat();
	virtual void InteractionEvent();
	virtual void  ViewInfo();

	//Setters
	void SetThermostatTemperature(float temperature);

	//Getters 
	float GetThermostatTemperature();
};


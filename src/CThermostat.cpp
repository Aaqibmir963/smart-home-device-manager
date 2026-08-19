#include "CThermostat.h"

//constructor uses base class to initilaise name , id and manufacturer
CThermostat::CThermostat(string deviceName, int idNumber, string manufacturer, int targetTemperature) : CDevice(deviceName, idNumber, manufacturer)
{
	mTargetTemperature = targetTemperature;
}
CThermostat::~CThermostat()
{
}
void CThermostat::InteractionEvent()
{
	if (!getStatus()) return;
	float newTemp;
	cout << "Enter Target Temp" << endl;
	cin >> newTemp;
	SetThermostatTemperature(newTemp);
}

void CThermostat::ViewInfo()
{
	CDevice::ViewInfo();
	cout << "Temperature Setting: "<< mTargetTemperature << endl;
	Divider();
}

void CThermostat::SetThermostatTemperature(float targetTemperature)
{
	mTargetTemperature = targetTemperature;
	cout << "Temperature Set to : " << mTargetTemperature << endl;
}

float CThermostat::GetThermostatTemperature()
{
	return mTargetTemperature;
}

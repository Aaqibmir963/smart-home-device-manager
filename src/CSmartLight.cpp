#include "CSmartLight.h"

//constructor uses base class to initilaise name , id and manufacturer
CSmartLight::CSmartLight(string deviceName, int idNumber, string manufacturer, int brightnessLevel, string colourType) : CDevice(deviceName, idNumber, manufacturer)
{
	mColourType = colourType;
	mBrightnessLevel = brightnessLevel;
}

CSmartLight::~CSmartLight()
{
}

void CSmartLight::InteractionEvent()
{
	//Use inherited status check method
	if (!getStatus()) return;
	int brightnessLevel;
	cout << "Enter Brightness Level (0-100)" << endl;
	cin >> brightnessLevel;
	while (brightnessLevel < 0 || brightnessLevel > 100) {
		cout << "Enter a value between 0 and 100" << endl;
		cin >> brightnessLevel;
	}
	SetBrightnessLevel(brightnessLevel);
	if (mColourType == "RGB") {
		string newColour;
		cout << "Enter Colour " << endl;
		cin >> newColour;
		SetColour(newColour);
	}
}

void CSmartLight::ViewInfo()
{
	CDevice::ViewInfo();
	cout << "Light Colour: " << GetColour() <<endl;
	cout << "Brightness Level: " << GetBrightnessLevel() <<endl;
	Divider();
}

void CSmartLight::SetBrightnessLevel(int brightnessLevel)
{
	mBrightnessLevel = brightnessLevel;
	cout << "Brightness Set to: " << brightnessLevel << endl;
}

void CSmartLight::SetColour(string colour)
{
	mColourType = colour;
	cout << "Colour set to " << colour << endl;
}

string CSmartLight::GetColour() {
	return mColourType;
}

int CSmartLight::GetBrightnessLevel()
{
	return mBrightnessLevel;
}


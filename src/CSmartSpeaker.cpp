#include "CSmartSpeaker.h"

void CSmartSpeaker::InteractionEvent()
{
	if (!getStatus()) return;
	int volumeLevel;
	cout << "Enter Volume Level (0-100)" << endl;
	cin >> volumeLevel;
	while (volumeLevel < 0 || volumeLevel > 100) {
		cout << "Enter a value between 0 and 100" << endl;
		cin >> volumeLevel;
	}
	SetVolumeLevel(volumeLevel);
}

void CSmartSpeaker::ViewInfo()
{
	CDevice::ViewInfo();
	cout << "Volume Level: " << mVolumeLevel <<endl;
	Divider();
}

void CSmartSpeaker::SetVolumeLevel(int volumeLevel)
{
	mVolumeLevel = volumeLevel;
	cout << "Volume set to: " << volumeLevel << endl;
}

//constructor uses base class to initilaise name , id and manufacturer
CSmartSpeaker::CSmartSpeaker(string deviceName, int idNumber, string manufacturer, int volumeLevel) : CDevice(deviceName, idNumber, manufacturer)
{
	mVolumeLevel = volumeLevel;
}

CSmartSpeaker::~CSmartSpeaker()
{
}

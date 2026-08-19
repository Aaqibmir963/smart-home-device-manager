#pragma once
#include "CDevice.h"
class CSmartSpeaker : public CDevice
{
private:
	int mVolumeLevel;
public:
	virtual void  InteractionEvent();
	virtual void  ViewInfo();
	void SetVolumeLevel(int volumeLevel);
	CSmartSpeaker(string deviceName, int idNumber, string manufacturer, int VolumeLevel);
	~CSmartSpeaker();
};


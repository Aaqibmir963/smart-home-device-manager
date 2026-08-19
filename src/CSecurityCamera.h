#pragma once
#include "CDevice.h"
class CSecurityCamera : public CDevice
{
private:
	string mCameraQuality;
	string mPowerType;
public:
	CSecurityCamera(string deviceName, int idNumber, string manufacturer, string cameraQuality, string powerType);
	virtual void  InteractionEvent();
	virtual void  ViewInfo();
	~CSecurityCamera();
	void setCameraName(string name);
};


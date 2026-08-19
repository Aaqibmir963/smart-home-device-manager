#include "CSecurityCamera.h"

//Override Base Function
void  CSecurityCamera::InteractionEvent()
{
	if (!getStatus()) return;
	cout << "Now Viewing Camera: " << GetDeviceName() << endl;
}

//constructor uses base class to initilaise name , id and manufacturer
CSecurityCamera::CSecurityCamera(string deviceName, int idNumber, string manufacturer, string cameraQuality, string powerType) : CDevice(deviceName,idNumber,manufacturer)
{
	mCameraQuality = cameraQuality;
	mPowerType = powerType;
}

void CSecurityCamera::ViewInfo()
{
	//Call Base class info first
	CDevice::ViewInfo();
	cout << "Camera Quality: " << mCameraQuality << endl;
	cout << "Power Type: " << mPowerType << endl;
	Divider();
}
 CSecurityCamera::~CSecurityCamera()
{
}




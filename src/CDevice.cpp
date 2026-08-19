#include "CDevice.h"

//Constructor for base class
CDevice::CDevice(string deviceName , int idNumber,string manufacturer)
{
	mDeviceName = deviceName;
	mIdNumber = idNumber;
	mManufacturer = manufacturer;
	mStatus = false;
	//mConnection = false;
}

CDevice::~CDevice()
{
}

void CDevice::SetStatus(bool status)
{
	mStatus = status;
}

void CDevice::Activate()
{
	mStatus = true;
}

void CDevice::Deactivate()
{
	mStatus = false;
}

void CDevice::SetDeviceName(string deviceName)
{
	mDeviceName = deviceName;
}

bool CDevice::getStatus()
{
	//Statement to get device status  
	if (!mStatus) {
		cout << "Please activate device first " << endl;
		return false;
	}
	return true; 

}

void CDevice::Divider()
{
	cout << "----------------------------" << endl;
}

void CDevice::InteractionEvent()
{
	cout << "BASE CLASS" << endl;
}

void CDevice::ViewInfo()
{
	cout << "Device Info: " << endl;
	cout << "ID: " << GetDeviceID() << endl;
	cout << "Name: " << GetDeviceName() << endl;
	cout << "Manufacturer: " << GetDeviceManufacturer() << endl;
	//cout << "Connection Status " << checkConnection() << endl;
}

string CDevice::GetDeviceName()
{
	return mDeviceName;
}

string CDevice::GetDeviceManufacturer()
{
	return mManufacturer;
}

int CDevice::GetDeviceID() {
	return mIdNumber;
}


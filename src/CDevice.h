#pragma once
#include <iostream>


using namespace std;
//Abstract Class , dont want to make device without type
class CDevice
{
protected:
	int mIdNumber;
	string mDeviceName;
	string mManufacturer;
	bool mStatus;
	//bool mConnection;
public:
	//Default Contructor
	CDevice(string deviceName,int idNumber,string manufacturer);

	//Destuctor 
	virtual ~CDevice();

	//Setters
	void SetStatus(bool status);
	void Activate();
	void Deactivate();
	void SetDeviceName(string deviceName);
	//Getters
	bool getStatus();
	string GetDeviceName();
	string GetDeviceManufacturer();
	int GetDeviceID();
	//bool checkConnection();
	
	//Function to print lines makes output readable 
	void Divider();
	// Pure virtual function to make device an abstract class
	virtual void InteractionEvent()=0;
	//Just virtual as all devices share id , name , manufacturer and status variables
	virtual void ViewInfo();
	
};	


#include "DeviceFunctions.h"
#include <iostream>

void DisplayMenu()
{
	cout << "Enter 1-7 to select option " << endl;
	cout << "1. Activate all Devices " << endl;
	cout << "2. Deactivate all Devices " << endl;
	cout << "3. Interact with all devices" << endl;
	cout << "4. View all Device info" << endl;
	cout << "5. View & Interact with individual Devices" << endl;
	cout << "6. Add new Device" << endl;
	cout << "7. Exit" << endl;
}

void DisplayDeviceMenu()
{
	cout << "Choose Action" << endl;
	cout << "1. Activate Device" << endl;
	cout << "2. Deactivate Device" << endl;
	cout << "3. Interact with Device" << endl;
	cout << "4. View Device info" << endl;
	cout << "5. Return to Main Menu" << endl;
}

void DisplayTypes() {
	cout << "Select Device Type:" << endl;
	cout << "1. Security Camera" << endl;
	cout << "2. Thermostat" << endl;
	cout << "3. Smart Speaker" << endl;
    cout << "4. Smart Light" << endl;
	cout << "Enter choice (1-4): " << endl;
}
//All functions use call by refrence to get original vector 
void ActivateAllDevices(vector<unique_ptr<CDevice>>& devices)
{
	for (auto& device : devices) {
		device->Activate();
		std::cout << device->GetDeviceName() << " activated." << std::endl;
	}
}
void DeactivateAllDevices(vector<unique_ptr<CDevice>>& devices)
{
	for (auto& device : devices) {
		device->Deactivate();
		std::cout << device->GetDeviceName() << " Deactivated." << std::endl;
	}
}

void InteractWithAllDevices(vector<unique_ptr<CDevice>>& devices)
{
	for (auto& device : devices) {
		device->InteractionEvent();
	}
}

void ViewAllDevices(std::vector<std::unique_ptr<CDevice>>& devices)
{
	for (auto& device : devices) {
		device->ViewInfo();
	}
}

void  InteractWithDevice(vector<unique_ptr<CDevice>>& devices)
{
	int deviceId;
	int userChoice;
	bool running = true;

	while (running) {

		//Display all devices 
		for (auto& device : devices) {
			device->ViewInfo();
		}
		//Get selection
		cout << "Enter Device ID to interact with it or enter 0 to return to menu" << endl;
		cin >> deviceId;
		if (deviceId == 0) { return; }

		//Iterator to loop through vector 
		vector<unique_ptr<CDevice>>::iterator it = devices.begin();
		while (it != devices.end()) {
			if ((*it)->GetDeviceID() == deviceId) {
				break;
			}
			it++;
		}
		if (it == devices.end()) {
			cout << "No device found with ID " << deviceId << "." << endl;
			continue;
		}

		// Display action menu for the selected device
		cout << "Selected: " << (*it)->GetDeviceName() << endl;
		DisplayDeviceMenu();


		// Process action
		cout << "Enter action number: ";
		cin >> userChoice;

		switch (userChoice) {
		case 1: // Activate
			(*it)->Activate();
			cout << (*it)->GetDeviceName() << " activated." << endl;
			break;
		case 2: // Deactivate
			(*it)->Deactivate();
			cout << (*it)->GetDeviceName() << " deactivated." << endl;
			break;
		case 3: // Interact
			(*it)->InteractionEvent();
			break;
		case 4: // View Info
			(*it)->ViewInfo();
			break;
		case 5: // Return
			running = false;
			break;
		default:
			cout << "Invalid action. Please try again." << endl;
			break;
		}

		cout << endl;
	}
}

void AddNewDevice(vector<unique_ptr<CDevice>>& devices)
{
	int deviceType,deviceId; 
	string deviceName, deviceManufacturer;

	//Shared attributes 
	cout << "Add new Device" << endl;
	cout << "Enter Device ID" << endl;
	cin >> deviceId;
	cout << "Enter Device Name and then manufacturer" << endl;
	cin >> deviceName;
	cin >> deviceManufacturer;

	DisplayTypes();
	cin >> deviceType;

	//Switch on type to make different object based on type 
	switch (deviceType) {
	case 1:
	{
		string cameraQuality, powerType;
		cout << "Enter Camera Quality (720p , 1080p ,4K) " << endl;
		cin >> cameraQuality;
		cout << "Enter powerType (mains , battery , solar) " << endl;
		cin >> powerType;
		devices.push_back(make_unique<CSecurityCamera>(deviceName, deviceId, deviceManufacturer, cameraQuality, powerType));
		break;
	}
	case 2: { // Thermostat
		int targetTemp;

		cout << "Enter Target Temperature: ";
		cin >> targetTemp;

		devices.push_back(make_unique<CThermostat>(deviceName, deviceId, deviceManufacturer, targetTemp));
		cout << "Thermostat added successfully!" << endl;
		break;
	}
	case 3: { // Smart Speaker
		int volumeLevel;

		cout << "Enter Volume Level (0-100): ";
		cin >> volumeLevel;

		devices.push_back(make_unique<CSmartSpeaker>(deviceName, deviceId, deviceManufacturer, volumeLevel));
		cout << "Smart Speaker added successfully!" << endl;
		break;
	}
	case 4: { // Smart Light
		int brightness;
		string colorType;

		cout << "Enter Brightness Level (0-100): ";
		cin >> brightness;

		cout << "Enter Color Type (warm white, cool white, RGB): ";
		cin>> colorType;

		devices.push_back(make_unique<CSmartLight>(deviceName, deviceId, deviceManufacturer, brightness, colorType));
		cout << "Smart Light added successfully!" << endl;
		break;
	}
	default:
		cout << "Invalid device type selected." << endl;
		break;
	}
}
	


// Author: Mohammad Aaqib Mir

#include <iostream>
#include <vector>
#include <memory>
#include "CDevice.h"
#include "CSecurityCamera.h"
#include "CThermostat.h"
#include "CSmartSpeaker.h"
#include "CSmartLight.h"
#include "DeviceFunctions.h"
#ifdef _MSC_VER
#define _CRTDBG_MAP_ALLOC
#include <crtdbg.h>
#endif
using namespace std;

int main()
{
	{
		//Vector to hold base device pointers
		vector<unique_ptr<CDevice>> devices;

		//Add different devices 
		devices.push_back(make_unique<CSecurityCamera>("Camera1", 1, "CameraBrand", "4k", "Battery"));
		devices.push_back(make_unique<CThermostat>("Thermostat1", 2, "ThermostatBrand", 25));
		devices.push_back(make_unique<CSmartSpeaker>("Speaker1", 3, "SpeakerBrand", 50));
		devices.push_back(make_unique<CSmartLight>("Light1", 4, "LightBrand", 45, "RGB"));

		//variable for user choice
		int userChoice;
		//main loop
		bool running = true;
		while (running) {
			DisplayMenu();
			cin >> userChoice;

			//Switch statement to decide which function to call (seperated out) 
			switch (userChoice) {

			case 1: //Activate all devices
				ActivateAllDevices(devices);
				break;
			case 2: //Deactivate all devices
				DeactivateAllDevices(devices);
				break;
			case 3: // Interact with all devices 
				InteractWithAllDevices(devices);
				break;
			case 4: // View Device info
				ViewAllDevices(devices);
				break;
			case 5: // Interact
				InteractWithDevice(devices);
				break;
			case 6: // Add new
				AddNewDevice(devices);
				break;
			case 7: //Terminate Program
				running = false;
				break;
			default:
				cout << "Please Enter a number between 1-5" << endl;
				break;
			}
		}
		devices.clear();
	}
#ifdef _MSC_VER
	_CrtDumpMemoryLeaks();
#endif
}

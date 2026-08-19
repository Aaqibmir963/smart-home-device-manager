#pragma once
#include <vector>
#include <memory>
#include "CDevice.h"
#include "CSecurityCamera.h"
#include "CThermostat.h"
#include "CSmartSpeaker.h"
#include "CSmartLight.h"

// Menu display functions
void DisplayMenu();
void DisplayDeviceMenu();

// Device operations
void ActivateAllDevices(vector<unique_ptr<CDevice>>& devices);
void DeactivateAllDevices(vector<unique_ptr<CDevice>>& devices);
void InteractWithAllDevices(vector<unique_ptr<CDevice>>& devices);
void ViewAllDevices(vector<unique_ptr<CDevice>>& devices);
void InteractWithDevice(vector<unique_ptr<CDevice>>& devices);

// New device functionality
void AddNewDevice(vector<unique_ptr<CDevice>>& devices);
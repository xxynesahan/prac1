#pragma once
#include "structs.h"

string ReadJson();

setting GetSettings(string settings_string);

void ImplementSettings(setting settings);

void AllCommands(string command, setting settings);

bool IsLocked();

void EnterProgram();

void ExitProgram();
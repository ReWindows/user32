// Windissect exhaustive candidate class surface for user32.dll.
// Experimental: declarations may contain unresolved PDB language ambiguities.
#pragma once

#include "windissect_forwards.h"
#include "windissect_vcalls.h"
#include "windissect_calls.h"
#include "windissect_abi.h"
#include "utilities/UserWindowPropMangerClassW.h"
#include "utilities/tagMNIDROPTARGET.h"
#include "utilities/UserWindowPropMangerClassA.h"
#include "utilities/CLocalHookManager.h"
#include "utilities/CGetMessageHook.h"
#include "utilities/CCallWndProcHook.h"
#include "utilities/CMouseHook.h"
#include "utilities/SHAREDPROP.h"
#include "utilities/DXGADAPTERSOURCEHASH.h"
#include "controls/UserWinPropList.h"
#include "utilities/MenuTraversal.h"
#include "utilities/CHookFactory.h"
#include "utilities/ClientWindowInfoClass.h"
#include "utilities/InputTraceLogging.h"
#include "utilities/GsFailureOnError.h"

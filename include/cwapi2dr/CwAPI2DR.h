/** @file
* Copyright (C) 2026 cadwork informatik AG
*
* This file is part of the CwAPI2DR module for cadwork 2dr.
*
* @ingroup       CwAPI2DR
* @since         34.0
* @author        Paquet
* @date          2026-09-09
*/

#pragma once

#include "CwAPI2DRVersion.h"
#include "ICwAPI2DRControllerFactory.h"

namespace CwAPI2DR
{
  using ControllerFactory = Interfaces::ICwAPI2DRControllerFactory;
  using UtilityController = Interfaces::ICwAPI2DRUtilityController;
  using ElementController = Interfaces::ICwAPI2DRElementController;
  using VisualizationController = Interfaces::ICwAPI2DRVisualizationController;
}

/**
 * Exports a CwAPI2DR plugin entry point. A C++ plugin is <Name>\<Name>.dll under API.x64 and
 * defines CWAPI2DR_PLUGIN_NAME, CWAPI2DR_AUTHOR_NAME and CWAPI2DR_AUTHOR_EMAIL before including
 * this header, then implements: CWAPI2DR_PLUGIN bool plugin_x64_init(CwAPI2DR::ControllerFactory* aFactory);
 * The host unloads the plugin once plugin_x64_init returns: the call must be synchronous and
 * leave nothing behind that points into the plugin (callbacks, threads, Qt objects).
 */
#define CWAPI2DR_PLUGIN extern "C" __declspec(dllexport)

#ifndef DOXYGEN_SHOULD_SKIP_THIS

// The host reads these before calling plugin_x64_init, so the version is the API the plugin was built against.
extern "C" inline uint32_t __declspec(dllexport) get_min_version_major()
{
  return CwAPI2DR::versionMajor;
}

extern "C" inline uint32_t __declspec(dllexport) get_min_version_minor()
{
  return CwAPI2DR::versionMinor;
}

extern "C" __declspec(dllexport) inline const wchar_t* get_plugin_name()
{
#ifndef CWAPI2DR_PLUGIN_NAME
  static_assert(false, "CWAPI2DR_PLUGIN_NAME must be defined...");
  return L"";
#else
  return CWAPI2DR_PLUGIN_NAME;
#endif
}

extern "C" __declspec(dllexport) inline const wchar_t* get_contact_name()
{
#ifndef CWAPI2DR_AUTHOR_NAME
  static_assert(false, "CWAPI2DR_AUTHOR_NAME must be defined...");
  return L"";
#else
  return CWAPI2DR_AUTHOR_NAME;
#endif
}

extern "C" __declspec(dllexport) inline const wchar_t* get_contact_email()
{
#ifndef CWAPI2DR_AUTHOR_EMAIL
  static_assert(false, "CWAPI2DR_AUTHOR_EMAIL must be defined...");
  return L"";
#else
  return CWAPI2DR_AUTHOR_EMAIL;
#endif
}

#endif /* DOXYGEN_SHOULD_SKIP_THIS */

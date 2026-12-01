/** @file 
* Copyright (C) 2026 cadwork informatik AG
* 
* This file is part of the CwAPI2DR module for cadwork .
* 
* @ingroup       CwAPI2DR
* @since         
* @author        
* @date          2026-09-09
*/

#pragma once

#include "ICwAPI2DRUtilityController.h"
#include "ICwAPI2DRElementController.h"
#include "ICwAPI2DRVisualizationController.h"

namespace CwAPI2DR
{
  namespace Interfaces
  {
    class ICwAPI2DRControllerFactory
    {
    public:
      virtual ~ICwAPI2DRControllerFactory() = default;
      virtual ICwAPI2DRUtilityController* getUtilityController() = 0;
      virtual ICwAPI2DRElementController* getElementController() = 0;
      virtual ICwAPI2DRVisualizationController* getVisualizationController() = 0;
    };
  }
}

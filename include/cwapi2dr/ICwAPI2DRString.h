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

#include <cstdint>

namespace CwAPI2DR
{
  namespace Interfaces
  {
    class ICwAPI2DRString
    {
    public:
      virtual uint32_t length() = 0;
      virtual const wchar_t* data() = 0;
      virtual const char* narrowData() = 0;
      virtual void copyToBuffer(char* aBuffer, uint32_t aSize) = 0;
      virtual void copyToNarrowBuffer(wchar_t* aBuffer, uint32_t aSize) = 0;
    };
  }
}

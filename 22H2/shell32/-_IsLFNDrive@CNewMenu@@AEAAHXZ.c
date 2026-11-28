/*
 * XREFs of ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x1804EBDFC
 * Callers:
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804EAAFC (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x1804EBEB4 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 * Callees:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x1804EA7CC (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 */

__int64 __fastcall CNewMenu::_IsLFNDrive(CNewMenu *this)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = *((_DWORD *)this + 31);
  v2 = 0;
  if ( !v1 )
  {
    CNewMenu::_GetIsLFNDrive(this);
    v1 = *((_DWORD *)this + 31);
  }
  LOBYTE(v2) = v1 == 1;
  return v2;
}

/*
 * XREFs of OpenSetupKey @ 0x14009E330
 * Callers:
 *     DeleteSetupShutdownRequest @ 0x14009DFEC (DeleteSetupShutdownRequest.c)
 *     GetSetupCommandLine @ 0x14009E0D8 (GetSetupCommandLine.c)
 *     QuerySetupDWORDValue @ 0x14009E474 (QuerySetupDWORDValue.c)
 *     QuerySetupValueExists @ 0x14009E548 (QuerySetupValueExists.c)
 *     SetRespecializeFlag @ 0x14009E5D0 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x14009E8E4 (SetSetupType.c)
 * Callees:
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall OpenSetupKey(REGSAM samDesired, PHKEY phkResult)
{
  unsigned __int32 v2; // ebx

  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, samDesired, phkResult);
  if ( v2
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v2);
  }
  return v2;
}

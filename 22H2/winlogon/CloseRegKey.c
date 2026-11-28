/*
 * XREFs of CloseRegKey @ 0x14009C844
 * Callers:
 *     DeleteSetupShutdownRequest @ 0x14009C96C (DeleteSetupShutdownRequest.c)
 *     GetSetupCommandLine @ 0x14009CA58 (GetSetupCommandLine.c)
 *     QuerySetupDWORDValue @ 0x14009CDF4 (QuerySetupDWORDValue.c)
 *     QuerySetupValueExists @ 0x14009CEC8 (QuerySetupValueExists.c)
 *     SetRespecializeFlag @ 0x14009CF50 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x14009D264 (SetSetupType.c)
 * Callees:
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 */

__int64 __fastcall CloseRegKey(HKEY a1)
{
  unsigned __int32 v1; // ebx

  v1 = RegCloseKey(a1);
  if ( v1
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids, v1);
  }
  return v1;
}

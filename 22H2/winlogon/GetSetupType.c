/*
 * XREFs of GetSetupType @ 0x14009CB34
 * Callers:
 *     ?ShouldSetupExecute@@YAHXZ @ 0x14009D3B4 (-ShouldSetupExecute@@YAHXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     QuerySetupDWORDValue @ 0x14009CDF4 (QuerySetupDWORDValue.c)
 */

__int64 GetSetupType()
{
  int SetupDWORDValue; // eax
  unsigned int Data; // [rsp+30h] [rbp+8h] BYREF

  Data = 0;
  SetupDWORDValue = QuerySetupDWORDValue(L"SetupType", (LPBYTE)&Data);
  if ( SetupDWORDValue
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupDWORDValue);
  }
  return Data;
}

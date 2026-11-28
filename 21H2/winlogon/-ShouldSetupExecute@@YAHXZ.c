/*
 * XREFs of ?ShouldSetupExecute@@YAHXZ @ 0x14009EA34
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 *     GetRespecializeFlag @ 0x14009E06C (GetRespecializeFlag.c)
 *     GetSetupType @ 0x14009E1B4 (GetSetupType.c)
 */

__int64 ShouldSetupExecute(void)
{
  unsigned int v0; // ebx
  int SetupType; // r8d

  v0 = 0;
  if ( dword_1400D2B14 )
    goto LABEL_6;
  dword_1400D2B20 = GetRespecializeFlag();
  SetupType = GetSetupType();
  dword_1400D2B10 = SetupType;
  dword_1400D2B14 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids,
      SetupType);
LABEL_6:
    SetupType = dword_1400D2B10;
  }
  if ( SetupType == 1 || SetupType == 4 )
    return 1;
  return v0;
}

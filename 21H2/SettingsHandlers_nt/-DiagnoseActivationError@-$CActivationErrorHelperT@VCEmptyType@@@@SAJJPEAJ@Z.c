/*
 * XREFs of ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180081AF8
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18007842C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180082400 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ValueExists@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180082584 (-ValueExists@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?ValueExists@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180082BC0 (-ValueExists@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CActivationErrorHelperT<CEmptyType>::DiagnoseActivationError(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  int v4; // esi
  __int64 v5; // rcx
  int Value; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v4 = a1;
  if ( a2 )
  {
    v12 = 0;
    if ( (_DWORD)a1 == -2143326207 )
    {
      Value = CRegUtilT<CEmptyType,CRegType,0,0>::ValueExists(
                a1,
                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                L"PreviousHwid",
                &v12);
      v2 = Value;
      if ( Value < 0 )
      {
LABEL_6:
        v5 = (unsigned int)Value;
        goto LABEL_3;
      }
      if ( v12 )
      {
        *a2 = -1073417711;
LABEL_9:
        v2 = 0;
        goto LABEL_24;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::ValueExists(
                  v7,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                  L"LastProductKeyError",
                  &v12) >= 0
        && v12 )
      {
        Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                  -2147483646LL,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                  L"LastProductKeyError",
                  a2);
        v2 = Value;
        if ( Value >= 0 )
          goto LABEL_24;
        goto LABEL_6;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::ValueExists(
                  v8,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                  L"BIOSRedeemPKeyCode",
                  &v12) >= 0
        && v12 )
      {
        *a2 = -1073417707;
        goto LABEL_9;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::ValueExists(
                  v9,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                  L"DownlevelSetupPKeyCode",
                  &v12) >= 0
        && v12 )
      {
        *a2 = -1073417708;
        goto LABEL_9;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::ValueExists(
                  v10,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                  L"LastProductKeyError",
                  &v12) < 0
        || !v12 )
      {
        *a2 = -1073417709;
        goto LABEL_9;
      }
    }
    *a2 = v4;
    goto LABEL_24;
  }
  v2 = -2147024809;
  v5 = 2147942487LL;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_24:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}

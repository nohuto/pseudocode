/*
 * XREFs of ?SetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x180082314
 * Callers:
 *     ?getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x180080574 (-getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180082B30 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::SetValue(__int64 a1, __int64 a2, HKEY a3, int a4)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  LSTATUS v7; // eax
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF
  int Data; // [rsp+58h] [rbp+20h] BYREF

  Data = a4;
  hKey = a3;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  Data = 0;
  hKey = 0LL;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  v4 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         -2147483647LL,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\ESU",
         2LL,
         &hKey);
  v5 = v4;
  if ( v4 >= 0 )
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    v7 = RegSetValueExW(hKey, L"VerifyMFAInClipESU", 0, 4u, (const BYTE *)&Data, 4u);
    if ( !v7 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v5 = (unsigned __int16)v7 | 0x80070000;
    if ( v7 <= 0 )
      v5 = v7;
    v6 = v5;
  }
  else
  {
    v6 = (unsigned int)v4;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( hKey )
    RegCloseKey(hKey);
  if ( (v5 & 0x80000000) != 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}

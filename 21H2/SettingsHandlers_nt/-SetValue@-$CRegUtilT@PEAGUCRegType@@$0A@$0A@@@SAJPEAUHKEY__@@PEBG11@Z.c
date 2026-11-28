/*
 * XREFs of ?SetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG11@Z @ 0x180082078
 * Callers:
 *     ?getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x180080574 (-getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180082B30 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180085794 (--$GetStringBufferLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned short *,CRegType,0,0>::SetValue(__int64 a1, __int64 a2, HKEY a3, const BYTE *a4)
{
  int StringBuffer; // eax
  unsigned int v6; // edi
  DWORD cbData; // esi
  int v8; // eax
  __int64 v9; // rcx
  LSTATUS v10; // eax
  HKEY v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  StringBuffer = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned long>(a4, &v12);
  v6 = StringBuffer;
  if ( StringBuffer < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)StringBuffer);
  cbData = (unsigned int)v12;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( (v6 & 0x80000000) != 0 )
    goto LABEL_15;
  v12 = 0LL;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  v8 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         -2147483647LL,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\ESU",
         2LL,
         &v12);
  v6 = v8;
  if ( v8 >= 0 )
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    v10 = RegSetValueExW(v12, L"SavedWebAccountId", 0, 1u, a4, cbData);
    if ( !v10 )
    {
      v6 = 0;
      goto LABEL_12;
    }
    v6 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 <= 0 )
      v6 = v10;
    v9 = v6;
  }
  else
  {
    v9 = (unsigned int)v8;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v12 )
    RegCloseKey(v12);
  if ( (v6 & 0x80000000) != 0 )
LABEL_15:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}

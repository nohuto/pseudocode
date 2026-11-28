/*
 * XREFs of ?ValueExists@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180082584
 * Callers:
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800794E8 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180081AF8 (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180082B30 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::ValueExists(__int64 a1, __int64 a2, const WCHAR *a3, int *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  LSTATUS v9; // eax
  int v10; // ecx
  DWORD Type; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+38h] [rbp-10h] BYREF
  __int64 cbData; // [rsp+50h] [rbp+8h] BYREF

  cbData = a1;
  hKey[0] = 0LL;
  v6 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(-2147483646LL, a2, 1LL, hKey);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_11;
  }
  v9 = RegQueryValueExW(hKey[0], a3, 0LL, &Type, 0LL, (LPDWORD)&cbData);
  v10 = 0;
  if ( v9 )
  {
    if ( v9 != 2 )
    {
      v7 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 <= 0 )
        v7 = v9;
      v8 = v7;
      goto LABEL_3;
    }
  }
  else
  {
    v10 = 1;
  }
  *a4 = v10;
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v7;
}

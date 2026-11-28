/*
 * XREFs of ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800794E8
 * Callers:
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18007AA08 (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18007AA60 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x180082190 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180082400 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ValueExists@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180082584 (-ValueExists@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180082B30 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2,
        unsigned __int16 **a3)
{
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  int v8; // esi
  LSTATUS v9; // eax
  __int64 v10; // rcx
  int Value; // eax
  __int64 v12; // rcx
  HKEY hKey[5]; // [rsp+30h] [rbp-28h] BYREF
  SystemSettings::DataModel::CActivationStateSingleton *cbData; // [rsp+60h] [rbp+8h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  cbData = this;
  hKey[0] = 0LL;
  v5 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         -2147483646LL,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
         1LL,
         hKey);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    v8 = (int)cbData;
    goto LABEL_10;
  }
  v9 = RegQueryValueExW(hKey[0], L"LastProductKeyPid", 0LL, &Type, 0LL, (LPDWORD)&cbData);
  v8 = 0;
  if ( v9 )
  {
    if ( v9 != 2 )
    {
      v6 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 <= 0 )
        v6 = v9;
      v7 = v6;
      goto LABEL_3;
    }
  }
  else
  {
    v8 = 1;
  }
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  if ( (v6 & 0x80000000) != 0 )
    goto LABEL_23;
  Value = CRegUtilT<unsigned long,CRegType,0,0>::ValueExists(
            v10,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
            L"LastProductKeyError",
            &cbData);
  v6 = Value;
  if ( Value < 0 )
  {
LABEL_14:
    v12 = (unsigned int)Value;
LABEL_24:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    goto LABEL_25;
  }
  if ( !v8 || !(_DWORD)cbData )
  {
    v6 = -2147024894;
LABEL_23:
    v12 = v6;
    goto LABEL_24;
  }
  if ( a3 )
  {
    Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
              -2147483646LL,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
              L"LastProductKeyPid",
              a3);
    v6 = Value;
    if ( Value < 0 )
      goto LABEL_14;
  }
  if ( a2 )
  {
    Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
              -2147483646LL,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
              L"LastProductKeyError",
              a2);
    v6 = Value;
    if ( Value < 0 )
      goto LABEL_14;
  }
LABEL_25:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}

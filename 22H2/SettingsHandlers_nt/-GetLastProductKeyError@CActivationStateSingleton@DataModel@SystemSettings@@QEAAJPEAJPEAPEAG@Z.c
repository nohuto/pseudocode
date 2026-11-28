/*
 * XREFs of ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800794F8
 * Callers:
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18007AA58 (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18007AAB0 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x180081478 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180081730 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ValueExists@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x1800818B4 (-ValueExists@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2,
        unsigned __int16 **a3)
{
  HKEY v3; // rbx
  LSTATUS v6; // eax
  unsigned int v7; // edi
  int v8; // esi
  LSTATUS v9; // eax
  __int64 v10; // rcx
  int Value; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  SystemSettings::DataModel::CActivationStateSingleton *cbData; // [rsp+60h] [rbp+8h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  cbData = this;
  v3 = 0LL;
  hKey = 0LL;
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
         0,
         1u,
         &hKey);
  if ( v6 )
  {
    v7 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 <= 0 )
      v7 = v6;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
  }
  else
  {
    v7 = 0;
    v3 = hKey;
    hKey = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  if ( (v7 & 0x80000000) != 0 )
    goto LABEL_6;
  v9 = RegQueryValueExW(v3, L"LastProductKeyPid", 0LL, &Type, 0LL, (LPDWORD)&cbData);
  v8 = 0;
  if ( v9 )
  {
    if ( v9 != 2 )
    {
      v7 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 <= 0 )
        v7 = v9;
LABEL_6:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
      v8 = (int)cbData;
    }
  }
  else
  {
    v8 = 1;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v3 )
    RegCloseKey(v3);
  if ( (v7 & 0x80000000) != 0 )
    goto LABEL_29;
  Value = CRegUtilT<unsigned long,CRegType,0,0>::ValueExists(
            v10,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
            L"LastProductKeyError",
            &cbData);
  v7 = Value;
  if ( Value < 0 )
  {
LABEL_20:
    v13 = (unsigned int)Value;
LABEL_30:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
    goto LABEL_31;
  }
  if ( !v8 || !(_DWORD)cbData )
  {
    v7 = -2147024894;
LABEL_29:
    v13 = v7;
    goto LABEL_30;
  }
  if ( a3 )
  {
    Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
              v12,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
              L"LastProductKeyPid",
              a3);
    v7 = Value;
    if ( Value < 0 )
      goto LABEL_20;
  }
  if ( a2 )
  {
    Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
              -2147483646LL,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
              L"LastProductKeyError",
              a2);
    v7 = Value;
    if ( Value < 0 )
      goto LABEL_20;
  }
LABEL_31:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}

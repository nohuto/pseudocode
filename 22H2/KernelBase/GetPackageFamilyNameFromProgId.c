/*
 * XREFs of GetPackageFamilyNameFromProgId @ 0x18010A0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegEnumValueW @ 0x18002AC70 (RegEnumValueW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180033C50 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180034340 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180035948 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180035CE0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

__int64 __fastcall GetPackageFamilyNameFromProgId(unsigned __int16 *a1, _DWORD *a2, void *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  int PersistedRegKeyPath; // eax
  LSTATUS v8; // eax
  __int64 v9; // rdx
  LSTATUS v10; // eax
  int v11; // edx
  bool v12; // sf
  DWORD cchValueName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v17[3]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v18[30]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ValueName[128]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  if ( !a1 )
  {
    v5 = -2147467261;
    v6 = 516LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( !*a1 )
  {
    v6 = 517LL;
LABEL_30:
    v5 = -2147024809;
    goto LABEL_31;
  }
  if ( !a2 || !*a2 )
  {
    v6 = 518LL;
    goto LABEL_30;
  }
  if ( !a3 )
  {
    v6 = 519LL;
    goto LABEL_30;
  }
  v17[2] = a1;
  v17[0] = L"Extensions";
  P = 0LL;
  v17[1] = L"ProgIDs";
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v17,
                          3uLL,
                          (unsigned __int16 **)&P);
  v5 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath >= 0 )
  {
    hKey = 0LL;
    v8 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P, 0x20119u);
    v5 = v8;
    if ( v8 > 0 )
      v5 = (unsigned __int16)v8 | 0x80070000;
    if ( v5 >= 0 )
    {
      memset_0(ValueName, 0, sizeof(ValueName));
      cchValueName = 128;
      v10 = RegEnumValueW(hKey, 0, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
      v5 = v10;
      if ( v10 > 0 )
        v5 = (unsigned __int16)v10 | 0x80070000;
      if ( v5 >= 0 )
      {
        memset_0(v18, 0, sizeof(v18));
        cchValueName = 240;
        v5 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
               ValueName,
               v11,
               &cchValueName,
               v18);
        if ( !v5 )
          v5 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
                 v18,
                 a2,
                 a3);
        v12 = v5 < 0;
        if ( v5 > 0 )
        {
          v5 = (unsigned __int16)v5 | 0x80070000;
          v12 = v5 < 0;
        }
        if ( !v12 )
          goto LABEL_26;
        v9 = 531LL;
      }
      else
      {
        v9 = 530LL;
      }
    }
    else
    {
      v9 = 526LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v5);
LABEL_26:
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20B,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_28:
  Common::GlobalHeap::Free(P);
  return (unsigned int)v5;
}

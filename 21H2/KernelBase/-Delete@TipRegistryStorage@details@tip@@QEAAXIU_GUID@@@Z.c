/*
 * XREFs of ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x1800A63E8
 * Callers:
 *     ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@AEAUStoredProps@23@AEA_N@Z @ 0x1800AE7BC (-TestQueryDataHelper@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAE.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x1800AF500 (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000D440 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003AC34 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RegDeleteKeyExW @ 0x180066170 (RegDeleteKeyExW.c)
 *     RegDeleteTreeW @ 0x180066190 (RegDeleteTreeW.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x1800A5AD4 (--1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1800A65F8 (-DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A6E6C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x1800AA848 (-OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800AA928 (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2731692345@@@details@wil@@QEAA_NXZ @ 0x1800B0628 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2731692345@@@details@wil@@QEAA_NX.c)
 *     StringFromGUID2 @ 0x1800B378C (StringFromGUID2.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800E9B50 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180102D04 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

void __fastcall tip::details::TipRegistryStorage::Delete(HKEY *this, unsigned int a2, struct _GUID *a3)
{
  char IsEnabled; // al
  const char *v7; // r9
  const char *v8; // r9
  int v9; // eax
  HANDLE KeyHandle[2]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey[6]; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR sz[80]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2731692345>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2731692345>::GetImpl'::`2'::impl);
  *(struct _GUID *)KeyHandle = *a3;
  if ( IsEnabled )
  {
    tip::details::TipRegistryStorage::OpenTestKey(this, hKey, a2, KeyHandle);
    if ( hKey[0] )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        hKey,
        0LL);
      tip::details::TipRegistryStorage::OpenTestCaseKey((PSRWLOCK)this, (PHKEY)KeyHandle);
      if ( KeyHandle[0] )
      {
        if ( !StringFromGUID2(a3, sz, 80) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x83,
            (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
            v7);
          __debugbreak();
        }
        tip::details::TipRegistryStorage::DeleteRegistryTreeNoFollow(
          (tip::details::TipRegistryStorage *)this,
          (HKEY)KeyHandle[0],
          sz);
        NtDeleteKey(KeyHandle[0]);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          (HKEY *)KeyHandle,
          0LL);
      }
LABEL_11:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(KeyHandle);
    }
  }
  else
  {
    tip::details::TipRegistryStorage::OpenTestKey(this, hKey, a2, KeyHandle);
    if ( hKey[0] )
    {
      RegDeleteTreeW(hKey[0], 0LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        hKey,
        0LL);
      tip::details::TipRegistryStorage::OpenTestCaseKey((PSRWLOCK)this, (PHKEY)KeyHandle);
      if ( KeyHandle[0] )
      {
        if ( !StringFromGUID2(a3, sz, 80) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x9B,
            (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
            v8);
          JUMPOUT(0x1800A65EFLL);
        }
        RegDeleteKeyExW((HKEY)KeyHandle[0], sz, 0, 0);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          (HKEY *)KeyHandle,
          0LL);
        v9 = StringCchPrintfW(sz, 0x50uLL, (size_t *)L"%d", a2);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xA1,
            (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
            (const char *)(unsigned int)v9,
            0);
          __debugbreak();
        }
        RegDeleteKeyExW(this[1], sz, 0, 0);
      }
      goto LABEL_11;
    }
  }
  tip::details::TipRegistryStorage::key_cache::~key_cache((tip::details::TipRegistryStorage::key_cache *)hKey);
}

/*
 * XREFs of ?ReadData@TipRegistryStorage@details@tip@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800AB2A4
 * Callers:
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800AB4D8 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAE.c)
 * Callees:
 *     RegQueryValueExA @ 0x180029CE0 (RegQueryValueExA.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1800A4224 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x1800A5AD4 (--1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800AA928 (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?is_tson@tson@@YA_NPEAX_K@Z @ 0x1800B145C (-is_tson@tson@@YA_NPEAX_K@Z.c)
 *     CoTaskMemFree @ 0x1800B3780 (CoTaskMemFree.c)
 */

LPBYTE *__fastcall tip::details::TipRegistryStorage::ReadData(
        __int64 a1,
        LPBYTE *a2,
        unsigned int a3,
        _OWORD *a4,
        __int16 a5,
        _DWORD *a6)
{
  const char *v7; // r9
  LSTATUS v8; // r15d
  DWORD v9; // r12d
  LPBYTE v10; // rbx
  unsigned __int64 v11; // r8
  DWORD Type; // [rsp+30h] [rbp-50h] BYREF
  DWORD cbData[3]; // [rsp+34h] [rbp-4Ch] BYREF
  LPBYTE lpData[2]; // [rsp+40h] [rbp-40h] BYREF
  HKEY hKey[5]; // [rsp+50h] [rbp-30h] BYREF

  *(_OWORD *)lpData = *a4;
  tip::details::TipRegistryStorage::OpenTestKey(a1, (__int64)hKey, a3, (const GUID *)lpData, 0);
  if ( !hKey[0] )
    goto LABEL_20;
  Type = 0;
  cbData[0] = 0;
  v8 = RegQueryValueExA(hKey[0], "data", 0LL, &Type, 0LL, cbData);
  if ( v8 )
  {
LABEL_18:
    if ( v8 == 2 )
    {
LABEL_20:
      tip::details::TipRegistryStorage::key_cache::~key_cache((tip::details::TipRegistryStorage::key_cache *)hKey);
      *a2 = 0LL;
      return a2;
    }
LABEL_19:
    *a6 |= 0x40000u;
    goto LABEL_20;
  }
  if ( ((a5 & 0x4000) == 0 || Type != 3) && Type != 1 )
    goto LABEL_19;
  v9 = cbData[0];
  wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
    lpData,
    0LL,
    cbData[0],
    v7);
  v10 = lpData[0];
  if ( !lpData[0] )
    goto LABEL_19;
  v8 = RegQueryValueExA(hKey[0], "data", 0LL, &Type, lpData[0], cbData);
  if ( v8 || cbData[0] != v9 )
    goto LABEL_17;
  if ( Type != 3 )
  {
    if ( Type == 1 && (a5 & 0x4000) == 0 )
    {
      v10[cbData[0] - 1] = 0;
      goto LABEL_13;
    }
    goto LABEL_17;
  }
  if ( !tson::is_tson((tson *)v10, (void *)cbData[0], v11) || (a5 & 0x4000) == 0 )
  {
LABEL_17:
    CoTaskMemFree(v10);
    goto LABEL_18;
  }
  *a6 |= 0x1000u;
LABEL_13:
  *a2 = v10;
  tip::details::TipRegistryStorage::key_cache::~key_cache((tip::details::TipRegistryStorage::key_cache *)hKey);
  return a2;
}

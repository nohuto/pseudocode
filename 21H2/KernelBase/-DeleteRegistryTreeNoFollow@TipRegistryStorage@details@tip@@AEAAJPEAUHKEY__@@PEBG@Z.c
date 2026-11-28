/*
 * XREFs of ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1800A65F8
 * Callers:
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x1800A63E8 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1800A65F8 (-DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000D440 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegEnumKeyExW @ 0x18002A3A0 (RegEnumKeyExW.c)
 *     RegOpenKeyExW @ 0x18002B8B0 (RegOpenKeyExW.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1800A65F8 (-DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180102D04 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 __fastcall tip::details::TipRegistryStorage::DeleteRegistryTreeNoFollow(
        tip::details::TipRegistryStorage *this,
        HKEY a2,
        const unsigned __int16 *a3)
{
  ULONG v3; // ebx
  ULONG v7; // eax
  int v8; // eax
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t Str[256]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0;
  if ( a2 && a3 && *a3 && !wcschr(a3, 0x5Cu) )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v7 = RegOpenKeyExW(a2, a3, 8u, 0x10008u, &hKey);
    if ( !v7 )
    {
      do
      {
        cchName = 256;
        v7 = RegEnumKeyExW(hKey, 0, Str, &cchName, 0LL, 0LL, 0LL, 0LL);
        if ( v7 )
          break;
        v7 = tip::details::TipRegistryStorage::DeleteRegistryTreeNoFollow(this, hKey, Str);
      }
      while ( !v7 );
      if ( v7 == 259 )
      {
        v8 = NtDeleteKey(hKey);
        if ( v8 >= 0 )
        {
LABEL_12:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
          return v3;
        }
        v7 = RtlNtStatusToDosError(v8);
      }
    }
    v3 = v7;
    goto LABEL_12;
  }
  return 87LL;
}

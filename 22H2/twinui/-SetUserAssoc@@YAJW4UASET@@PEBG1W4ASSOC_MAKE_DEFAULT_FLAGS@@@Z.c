/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803E46B0
 * Callers:
 *     UserAssocSet @ 0x1803E5904 (UserAssocSet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180027EE4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803E3940 (-AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1803E4C6C (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     CreatePerUserExtensionIdentifier @ 0x1803E4E68 (CreatePerUserExtensionIdentifier.c)
 *     CreatePerUserProtocolIdentifier @ 0x1803E4FB4 (CreatePerUserProtocolIdentifier.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetUserAssoc(__int64 a1, WCHAR *a2, const unsigned __int16 *a3, int a4)
{
  bool v6; // di
  __int64 result; // rax
  unsigned int v8; // r8d
  LPVOID v9; // rbx
  HSTRING_HEADER *v10; // rax
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  const WCHAR *v13[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER v14; // [rsp+50h] [rbp-30h] BYREF

  v13[1] = (const WCHAR *)-2LL;
  v13[0] = a2;
  v6 = a2 && *a2 == 46;
  if ( !AreAppDefaultsRestricted((__int64)a2, a4, (__int64)a3) )
  {
    result = _SetUserChoiceAndHash((const unsigned __int16 *)a2, a3);
    if ( (int)result < 0 )
      return result;
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, &hKey) )
    {
      if ( v6 )
        CreatePerUserExtensionIdentifier((unsigned __int16 *)a2);
      else
        CreatePerUserProtocolIdentifier((unsigned __int16 *)a2);
    }
    if ( !v6 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(
             &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
             0LL,
             1u,
             &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
             &ppv) >= 0 )
      {
        v9 = ppv;
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, v13, v8);
        (*(void (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)v9 + 56LL))(v9, v10[1].Reserved.Reserved1);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  return 0LL;
}

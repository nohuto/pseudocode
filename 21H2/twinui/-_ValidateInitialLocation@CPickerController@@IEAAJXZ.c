/*
 * XREFs of ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x180325B74
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18033E130 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x18031FA8C (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_ValidateInitialLocation(CPickerController *this)
{
  HRESULT v1; // ebx
  struct IShellItem **v2; // rdi
  __int64 v3; // rcx
  LPCWSTR pszPath; // [rsp+28h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-30h]
  __int64 v7; // [rsp+38h] [rbp-28h]
  PWSTR ppszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]
  int v11; // [rsp+80h] [rbp+20h] BYREF

  v1 = 0;
  v2 = (struct IShellItem **)((char *)this + 144);
  v3 = *((_QWORD *)this + 18);
  if ( v3 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v3 + 48LL))(v3, 528384LL, &v11);
    if ( v1 < 0 )
      goto LABEL_12;
    if ( (v11 & 0x81000) != 0 )
      v1 = -2147024891;
    if ( v1 < 0 )
      goto LABEL_12;
    ppszPath = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    v9 = -1LL;
    v10 = -1LL;
    v1 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x4000u, 0LL, &ppszPath);
    if ( v1 >= 0 )
    {
      pszPath = 0LL;
      v6 = 0LL;
      v7 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v6 = -1LL;
      v7 = -1LL;
      GetIdentityItemName(*v2, 2147844096LL, (unsigned __int16 **)&pszPath);
      if ( pszPath && PathIsPrefixW(ppszPath, pszPath) )
        v1 = -2147024891;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v1 < 0 )
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v2);
  }
  return (unsigned int)v1;
}

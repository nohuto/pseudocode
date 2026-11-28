/*
 * XREFs of ?_ValidateInitialLocation@CPickerController@@IAEJXZ @ 0x103285C5
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ @ 0x1033AAB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z @ 0x10324066 (-GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z.c)
 */

HRESULT __thiscall CPickerController::_ValidateInitialLocation(CPickerController *this)
{
  int *v1; // edi
  int v2; // eax
  HRESULT v3; // esi
  _DWORD **v4; // ecx
  enum _SIGDN v6; // [esp+0h] [ebp-38h]
  unsigned __int16 **v7; // [esp+4h] [ebp-34h]
  PWSTR ppszPath; // [esp+10h] [ebp-28h] BYREF
  int v9; // [esp+14h] [ebp-24h]
  int v10; // [esp+18h] [ebp-20h]
  LPCWSTR pszPath; // [esp+1Ch] [ebp-1Ch] BYREF
  int v12; // [esp+20h] [ebp-18h]
  int v13; // [esp+24h] [ebp-14h]
  _DWORD v14[3]; // [esp+28h] [ebp-10h] BYREF
  int v15; // [esp+34h] [ebp-4h]

  v1 = (int *)((char *)this + 72);
  v2 = *((_DWORD *)this + 18);
  v3 = 0;
  if ( v2 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD *))(*(_DWORD *)v2 + 24))(
           *(_DWORD *)(*(_DWORD *)v2 + 24),
           v2,
           528384,
           v14);
    if ( v3 < 0 )
      goto LABEL_12;
    if ( (v14[0] & 0x81000) != 0 )
      v3 = -2147024891;
    if ( v3 < 0 )
      goto LABEL_12;
    ppszPath = 0;
    v9 = 0;
    v10 = 0;
    v15 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
    v9 = -1;
    v10 = -1;
    v3 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x4000u, 0, &ppszPath);
    if ( v3 >= 0 )
    {
      pszPath = 0;
      v12 = 0;
      v13 = 0;
      LOBYTE(v15) = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
      v4 = (_DWORD **)*v1;
      v12 = -1;
      v13 = -1;
      GetIdentityItemName(-2147123200, v4, (struct IShellItem *)&pszPath, v6, v7);
      if ( pszPath && PathIsPrefixW(ppszPath, pszPath) )
        v3 = -2147024891;
      LOBYTE(v15) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    }
    v15 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
    if ( v3 < 0 )
LABEL_12:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
  }
  return v3;
}

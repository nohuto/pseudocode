/*
 * XREFs of _anonymous_namespace_::ShellExecuteCallTelephone @ 0x101A70C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _anonymous_namespace_::GetTelephoneNumberUri @ 0x101A621D (_anonymous_namespace_--GetTelephoneNumberUri.c)
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x101A776F (_anonymous_namespace_--s_ExecuteUriScheme.c)
 */

int __stdcall anonymous_namespace_::ShellExecuteCallTelephone(_DWORD **a1, int a2)
{
  int TelephoneNumberUri; // esi
  PCWSTR pszPath; // [esp+8h] [ebp-10h] BYREF
  int v5; // [esp+Ch] [ebp-Ch]
  int v6; // [esp+10h] [ebp-8h]
  void *ppv; // [esp+14h] [ebp-4h] BYREF

  pszPath = 0;
  v5 = 0;
  v6 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
  v5 = -1;
  v6 = -1;
  TelephoneNumberUri = anonymous_namespace_::GetTelephoneNumberUri(a1, &pszPath);
  if ( TelephoneNumberUri >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    TelephoneNumberUri = SHCreateItemFromParsingName(pszPath, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( TelephoneNumberUri >= 0 )
      TelephoneNumberUri = anonymous_namespace_::s_ExecuteUriScheme(pszPath, ppv, a2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
  return TelephoneNumberUri;
}

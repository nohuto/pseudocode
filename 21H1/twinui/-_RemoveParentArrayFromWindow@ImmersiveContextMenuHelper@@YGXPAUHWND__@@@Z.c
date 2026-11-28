/*
 * XREFs of ?_RemoveParentArrayFromWindow@ImmersiveContextMenuHelper@@YGXPAUHWND__@@@Z @ 0x103D5647
 * Callers:
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D52C3 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 */

void __thiscall ImmersiveContextMenuHelper::_RemoveParentArrayFromWindow(HWND ecx0)
{
  LPCWSTR lpString[3]; // [esp+4h] [ebp-Ch] BYREF

  memset(lpString, 0, sizeof(lpString));
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)lpString,
         (int)L"ImmersiveContextMenuArray_%lu",
         -1) >= 0 )
    RemovePropW(ecx0, lpString[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpString);
}

/*
 * XREFs of ?_AddDialogButtons@CStorageLibraryUI@@AAEJXZ @ 0x103B3C1B
 * Callers:
 *     ?_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z @ 0x103B3D0D (-_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z @ 0x102C68DE (-AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z.c)
 */

int __thiscall CStorageLibraryUI::_AddDialogButtons(CMessageDialogHelper **this)
{
  int v2; // esi
  int v4[3]; // [esp+Ch] [ebp-18h] BYREF
  int v5[3]; // [esp+18h] [ebp-Ch] BYREF

  memset(v4, 0, sizeof(v4));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (int)v4,
         (HMODULE)&_ImageBase,
         0x3E6u);
  if ( v2 >= 0 )
  {
    v2 = CMessageDialogHelper::AddButton(this[15], 0x3E6u, (unsigned __int16 *)v4[0], 1);
    if ( v2 >= 0 )
    {
      memset(v5, 0, sizeof(v5));
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (int)v5,
             (HMODULE)&_ImageBase,
             0x3E7u);
      if ( v2 >= 0 )
        v2 = CMessageDialogHelper::AddButton(this[15], 0x3E7u, (unsigned __int16 *)v5[0], 2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v5);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v4);
  return v2;
}

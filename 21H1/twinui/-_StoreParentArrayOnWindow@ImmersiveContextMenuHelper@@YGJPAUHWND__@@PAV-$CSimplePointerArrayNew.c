/*
 * XREFs of ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YGJPAUHWND__@@PAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x103D56D1
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x103D4B7E (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 */

int __fastcall ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(HWND hWnd, HANDLE hData)
{
  int v4; // esi
  LPCWSTR lpString[3]; // [esp+Ch] [ebp-Ch] BYREF

  memset(lpString, 0, sizeof(lpString));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)lpString,
         (int)L"ImmersiveContextMenuArray_%lu",
         -1);
  if ( v4 >= 0 )
    v4 = SetPropW(hWnd, lpString[0], hData) ? 0 : -2147467259;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpString);
  return v4;
}

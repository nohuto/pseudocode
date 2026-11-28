/*
 * XREFs of ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YGJPAUHWND__@@KIPAUContextMenuRenderingData@@@Z @ 0x69D03E86
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 */

int __userpurge ImmersiveContextMenuHelper::StoreContextMenuDataForItem@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        ImmersiveContextMenuHelper *this,
        HANDLE hData,
        unsigned int a5,
        unsigned int a6,
        struct ContextMenuRenderingData *a7)
{
  int v8; // esi
  LPCWSTR lpString[3]; // [esp+8h] [ebp-Ch] BYREF

  memset(lpString, 0, sizeof(lpString));
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)lpString,
         (int)L"ImmersiveContextMenuArray_%lu-%lu",
         a1,
         this);
  if ( v8 >= 0 )
    v8 = SetPropW(a2, lpString[0], hData) ? 0 : -2147467259;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)lpString);
  return v8;
}

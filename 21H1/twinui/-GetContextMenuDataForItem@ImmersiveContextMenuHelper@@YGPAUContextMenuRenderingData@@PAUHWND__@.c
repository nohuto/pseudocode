/*
 * XREFs of ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@@KI@Z @ 0x103D4FAC
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x103D4B7E (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YG_NPAUHMENU__@@PAUHWND__@@@Z @ 0x103D4F1B (-CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YG_NPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D5050 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D5543 (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     s_OnDrawItem @ 0x103D5FD5 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x103D6B3A (s_OnMeasureItem.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 */

struct ContextMenuRenderingData *__userpurge ImmersiveContextMenuHelper::GetContextMenuDataForItem@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        ImmersiveContextMenuHelper *this,
        HWND a4,
        unsigned int a5,
        unsigned int a6)
{
  HANDLE PropW; // esi
  LPCWSTR lpString[3]; // [esp+8h] [ebp-Ch] BYREF

  PropW = 0;
  memset(lpString, 0, sizeof(lpString));
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)lpString,
         (int)L"ImmersiveContextMenuArray_%lu-%lu",
         a1,
         this) >= 0 )
    PropW = GetPropW(a2, lpString[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpString);
  return (struct ContextMenuRenderingData *)PropW;
}

/*
 * XREFs of ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@@KI@Z @ 0x69D03A97
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YG_NPAUHMENU__@@PAUHWND__@@@Z @ 0x69D03A06 (-CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YG_NPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x69D03B3B (-HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x69D0404D (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     s_OnDrawItem @ 0x69D04C15 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x69D0576F (s_OnMeasureItem.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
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
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)lpString);
  return (struct ContextMenuRenderingData *)PropW;
}

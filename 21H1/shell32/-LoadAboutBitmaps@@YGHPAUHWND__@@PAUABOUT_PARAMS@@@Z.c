/*
 * XREFs of ?LoadAboutBitmaps@@YGHPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8BB9
 * Callers:
 *     ?_ApplyLayout@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8DDE (-_ApplyLayout@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     ?GetBitmapSize@@YGJPAUHBITMAP__@@PAUtagSIZE@@@Z @ 0x69AE3ABB (-GetBitmapSize@@YGJPAUHBITMAP__@@PAUtagSIZE@@@Z.c)
 *     ?_UpdateLineVisibility@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AEDE09 (-_UpdateLineVisibility@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 */

BOOL __usercall LoadAboutBitmaps@<eax>(int a1@<edx>, HWND a2@<edi>)
{
  void *Image; // ebx
  int *v4; // edi
  UINT DpiForSystem; // eax
  int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v10; // [esp-Ch] [ebp-18h]
  struct ABOUT_PARAMS *v12; // [esp+0h] [ebp-Ch]

  Image = (void *)BrandingLoadImage(L"Basebrd", 121, 0, 0, 0, 0);
  if ( Image )
  {
    if ( *(_DWORD *)(a1 + 16) )
      DeleteObject(*(HGDIOBJ *)(a1 + 16));
    v4 = (int *)(a1 + 20);
    *(_DWORD *)(a1 + 16) = Image;
    GetBitmapSize(Image, (_DWORD *)(a1 + 20));
    DpiForSystem = GetDpiForSystem();
    v6 = DpiForSystem;
    if ( DpiForSystem == *(_DWORD *)(a1 + 12) || !DpiForSystem )
    {
      *(_DWORD *)(a1 + 28) = *v4;
      v8 = *(_DWORD *)(a1 + 24);
    }
    else
    {
      v7 = MulDiv(*v4, *(_DWORD *)(a1 + 12), DpiForSystem);
      v10 = *(_DWORD *)(a1 + 12);
      *(_DWORD *)(a1 + 28) = v7;
      v8 = MulDiv(*(_DWORD *)(a1 + 24), v10, v6);
    }
    *(_DWORD *)(a1 + 32) = v8;
    _UpdateLineVisibility(a2, v12);
  }
  return *(_DWORD *)(a1 + 16) != 0;
}

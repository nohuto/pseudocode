/*
 * XREFs of ?_GetImageScaledRect@CItemThumbnail@@AAEJPAUIImageList2@@HUtagSIZE@@PAUtagRECT@@@Z @ 0x69B0B891
 * Callers:
 *     ?Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0AB20 (-Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CItemThumbnail::_GetImageScaledRect(
        CItemThumbnail *this,
        struct IImageList2 *a2,
        unsigned int a3,
        struct tagSIZE lprc,
        struct tagRECT *a5)
{
  int xRight; // [esp+10h] [ebp-14h] BYREF
  int yBottom; // [esp+14h] [ebp-10h]
  unsigned int v9; // [esp+18h] [ebp-Ch] BYREF
  int v10; // [esp+1Ch] [ebp-8h] BYREF

  xRight = lprc.cy;
  yBottom = (int)a5;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList2 *, int, DWORD, int *, int *), struct IImageList2 *, unsigned int, _DWORD, unsigned int *, int *))a2->lpVtbl->GetOriginalSize)(
         a2->lpVtbl->GetOriginalSize,
         a2,
         a3,
         0,
         &v9,
         &v10) >= 0
    || ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList2 *, int *, int *), struct IImageList2 *, unsigned int *, int *))a2->lpVtbl->GetIconSize)(
         a2->lpVtbl->GetIconSize,
         a2,
         &v9,
         &v10) >= 0 )
  {
    SetRect((LPRECT)lprc.cx, 0, 0, v9, v10);
    CalculateAspectRatio(&xRight, *((_DWORD *)this + 4), lprc.cx);
  }
  else
  {
    SetRect((LPRECT)lprc.cx, 0, 0, xRight, yBottom);
  }
  return 0;
}

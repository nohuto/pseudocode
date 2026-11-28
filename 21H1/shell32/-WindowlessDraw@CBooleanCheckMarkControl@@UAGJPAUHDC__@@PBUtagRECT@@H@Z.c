/*
 * XREFs of ?WindowlessDraw@CBooleanCheckMarkControl@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0DBD0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AAEHXZ @ 0x69B0E578 (-_EnsureImageList@CBooleanCheckMarkControl@@AAEHXZ.c)
 *     ?AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z @ 0x69BE8E98 (-AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z.c)
 *     _ImageList_Draw@24 @ 0x69CEE41F (_ImageList_Draw@24.c)
 *     _ImageList_GetIconSize@12 @ 0x69CEE50F (_ImageList_GetIconSize@12.c)
 */

int __stdcall CBooleanCheckMarkControl::WindowlessDraw(
        CBooleanCheckMarkControl *this,
        HDC hdc,
        const struct tagRECT *pRect,
        int a4)
{
  void *v4; // eax
  int v6; // [esp+0h] [ebp-2Ch]
  struct tagRECT *v7; // [esp+4h] [ebp-28h]
  tagRECT x; // [esp+10h] [ebp-1Ch] BYREF
  int v9; // [esp+20h] [ebp-Ch] BYREF
  int cy; // [esp+24h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 2) )
  {
    v4 = (void *)*((_DWORD *)this + 5);
    if ( v4 )
    {
      DrawThemeBackground(v4, hdc, 6, 0, pRect, 0);
    }
    else if ( CBooleanCheckMarkControl::_EnsureImageList(this) )
    {
      v9 = 0;
      cy = 0;
      ImageList_GetIconSize(*((HIMAGELIST *)this + 6), &v9, &cy);
      x = *pRect;
      AdjustRectForPropCtrlFlags(cy, &x, v6, v7);
      ImageList_Draw(*((HIMAGELIST *)this + 6), 1, hdc, x.left, x.top, 0);
    }
  }
  return 0;
}

/*
 * XREFs of ?GetSize@CBooleanCheckMarkControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69B0D1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AAEHXZ @ 0x69B0E578 (-_EnsureImageList@CBooleanCheckMarkControl@@AAEHXZ.c)
 *     _ImageList_GetIconSize@12 @ 0x69CEE50F (_ImageList_GetIconSize@12.c)
 */

int __stdcall CBooleanCheckMarkControl::GetSize(CBooleanCheckMarkControl *a1, int a2, HDC hdc, int a4, SIZE *psz)
{
  void *v5; // eax
  int *p_cy; // ebx

  v5 = (void *)*((_DWORD *)a1 + 5);
  if ( v5 )
  {
    GetThemePartSize(v5, hdc, 6, 0, 0, TS_TRUE, psz);
  }
  else
  {
    p_cy = &psz->cy;
    if ( CBooleanCheckMarkControl::_EnsureImageList(a1) )
    {
      ImageList_GetIconSize(*((HIMAGELIST *)a1 + 6), &psz->cx, p_cy);
    }
    else
    {
      *p_cy = 0;
      psz->cx = 0;
    }
  }
  return 0;
}

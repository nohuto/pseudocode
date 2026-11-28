/*
 * XREFs of ?_GetEffectImageRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90DED
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AAEXXZ @ 0x69A8FE5E (-_ComputeFinalSize@CDragDropHelper@@AAEXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A90264 (-_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A9045B (-_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 *     ?_GetTextRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90F9F (-_GetTextRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagSIZE@@@Z @ 0x69A8F19B (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagSIZE@@@Z.c)
 */

HRESULT __thiscall CDragDropHelper::_GetEffectImageRect(CDragDropHelper *this, struct tagRECT *a2)
{
  HRESULT ThemePartSize; // edx
  LONG cy; // ecx
  HDC v6; // [esp-14h] [ebp-60h]
  int v7; // [esp+10h] [ebp-3Ch] BYREF
  int v8; // [esp+14h] [ebp-38h]
  tagRECT pContentRect; // [esp+18h] [ebp-34h] BYREF
  RECT pBoundingRect; // [esp+28h] [ebp-24h] BYREF
  int piVal; // [esp+38h] [ebp-14h] BYREF
  SIZE psz; // [esp+3Ch] [ebp-10h] BYREF

  ThemePartSize = GetThemePartSize(*((HTHEME *)this + 28), *((HDC *)this + 18), 1, 0, 0, TS_DRAW, &psz);
  if ( ThemePartSize >= 0 )
  {
    *(SIZE *)&pBoundingRect.right = psz;
    pBoundingRect.left = 0;
    v6 = (HDC)*((_DWORD *)this + 18);
    pBoundingRect.top = 0;
    ThemePartSize = GetThemeBackgroundContentRect(*((HTHEME *)this + 28), v6, 1, 0, &pBoundingRect, &pContentRect);
    if ( ThemePartSize >= 0 )
    {
      v7 = 16;
      v8 = 17;
      if ( !*((_DWORD *)this + 29) )
      {
        v7 = 12;
        v8 = 13;
      }
      SHLogicalToPhysicalDPI(*((struct HWND__ **)this + 5), &v7);
      a2->left = v7 + *((_DWORD *)this + 11);
      a2->top = v8 + *((_DWORD *)this + 12);
      ThemePartSize = GetThemeMetric(*((HTHEME *)this + 28), 0, 0, 0, 2417, &piVal);
      if ( ThemePartSize >= 0 )
      {
        cy = piVal;
        a2->right = pContentRect.right + a2->left - pContentRect.left;
        if ( cy <= psz.cy )
          cy = psz.cy;
        a2->bottom = cy + a2->top;
      }
    }
  }
  return ThemePartSize;
}

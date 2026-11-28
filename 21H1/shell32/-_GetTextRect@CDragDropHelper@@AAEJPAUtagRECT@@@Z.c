/*
 * XREFs of ?_GetTextRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90F9F
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AAEXXZ @ 0x69A8FE5E (-_ComputeFinalSize@CDragDropHelper@@AAEXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A90264 (-_DrawCustomImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ @ 0x69A9045B (-_DrawDefaultImageAndDescription@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z @ 0x69A90DED (-_GetEffectImageRect@CDragDropHelper@@AAEJPAUtagRECT@@@Z.c)
 */

HRESULT __thiscall CDragDropHelper::_GetTextRect(CDragDropHelper *this, struct tagRECT *a2)
{
  HRESULT ThemeTextExtent; // ecx
  int v4; // edx
  int *v6; // [esp+0h] [ebp-3Ch]
  int *v7; // [esp+4h] [ebp-38h]
  struct tagRECT v8; // [esp+Ch] [ebp-30h] BYREF
  int v9; // [esp+1Ch] [ebp-20h] BYREF
  tagRECT pExtentRect; // [esp+20h] [ebp-1Ch] BYREF
  int piVal; // [esp+30h] [ebp-Ch] BYREF

  ThemeTextExtent = GetThemeTextExtent(*((HTHEME *)this + 28), *((HDC *)this + 18), 0, 0, L"Mq", -1, 0, 0, &pExtentRect);
  if ( ThemeTextExtent >= 0 )
  {
    ThemeTextExtent = CDragDropHelper::_GetEffectImageRect(this, &v8);
    if ( ThemeTextExtent >= 0 )
    {
      a2->left = v8.right;
      a2->top = v8.top;
      v9 = 300;
      SHLogicalToPhysicalDPI(&v9, 0, v6, v7);
      a2->right = v9 + a2->left;
      ThemeTextExtent = GetThemeMetric(*((HTHEME *)this + 28), 0, 0, 0, 2417, &piVal);
      if ( ThemeTextExtent >= 0 )
      {
        v4 = piVal;
        if ( piVal <= pExtentRect.bottom - pExtentRect.top )
          v4 = pExtentRect.bottom - pExtentRect.top;
        a2->bottom = v4 + a2->top;
      }
    }
  }
  return ThemeTextExtent;
}

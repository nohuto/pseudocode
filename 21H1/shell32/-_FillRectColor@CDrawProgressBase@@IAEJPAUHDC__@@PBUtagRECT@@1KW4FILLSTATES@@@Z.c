/*
 * XREFs of ?_FillRectColor@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@1KW4FILLSTATES@@@Z @ 0x69B0E64A
 * Callers:
 *     ?_DrawMarquee@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x69B0E355 (-_DrawMarquee@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4FILLSTATES@@IH@Z.c)
 *     ?_DrawNormal@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x69B0E485 (-_DrawNormal@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CDrawProgressBase::_FillRectColor(
        CDrawProgressBase *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        COLORREF color,
        int iStateId)
{
  int v6; // ebx
  DWORD Layout; // eax
  LONG v8; // ecx
  COLORREF v9; // esi
  RECT pRect; // [esp+1Ch] [ebp-18h] BYREF

  v6 = 0;
  pRect = *a4;
  Layout = GetLayout(a2);
  if ( (*((_DWORD *)this + 8) & 0x200) != 0 && (Layout == -1 || (Layout & 1) == 0) )
  {
    v8 = a3->right + a3->left - a4->right;
    pRect.right = a3->right + a3->left - a4->left;
    pRect.left = v8;
  }
  if ( *((_DWORD *)this + 10) )
    return DrawThemeBackground(*((HTHEME *)this + 10), a2, 5, iStateId, &pRect, 0);
  v9 = SetBkColor(a2, color);
  ExtTextOutW(a2, 0, 0, 2u, &pRect, 0, 0, 0);
  SetBkColor(a2, v9);
  return v6;
}

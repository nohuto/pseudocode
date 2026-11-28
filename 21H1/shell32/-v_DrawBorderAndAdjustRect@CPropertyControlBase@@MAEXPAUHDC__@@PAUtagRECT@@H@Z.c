/*
 * XREFs of ?v_DrawBorderAndAdjustRect@CPropertyControlBase@@MAEXPAUHDC__@@PAUtagRECT@@H@Z @ 0x69BE8A40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IndentRect@@YGXPBU_MARGINS@@PAUtagRECT@@@Z @ 0x69BE7DED (-_IndentRect@@YGXPBU_MARGINS@@PAUtagRECT@@@Z.c)
 */

void __thiscall CPropertyControlBase::v_DrawBorderAndAdjustRect(
        CPropertyControlBase *this,
        HDC hdc,
        LPRECT qrc,
        int a4)
{
  void *v4; // edx
  bool v5; // zf
  unsigned int v6; // eax
  int v8[4]; // [esp+Ch] [ebp-24h] BYREF
  RECT pRect; // [esp+1Ch] [ebp-14h] BYREF

  v4 = (void *)*((_DWORD *)this + 23);
  if ( v4 )
  {
    v5 = (*((_BYTE *)this + 80) & 2) == 0;
    pRect = *qrc;
    if ( v5 )
      v6 = (a4 & 4 | 8u) >> 2;
    else
      v6 = 4;
    DrawThemeBackground(v4, hdc, 6, v6, &pRect, 0);
    (*(void (__thiscall **)(CPropertyControlBase *, int *, HDC, int))(*(_DWORD *)this + 52))(this, v8, hdc, a4);
    _IndentRect(v8, qrc);
  }
  else if ( (a4 & 4) != 0 )
  {
    DrawEdge(hdc, qrc, 0xAu, 0x200Fu);
  }
  else
  {
    DrawEdge(hdc, qrc, 6u, 0x600Fu);
  }
}

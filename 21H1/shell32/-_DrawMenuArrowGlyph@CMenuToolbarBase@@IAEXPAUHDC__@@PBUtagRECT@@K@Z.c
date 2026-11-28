/*
 * XREFs of ?_DrawMenuArrowGlyph@CMenuToolbarBase@@IAEXPAUHDC__@@PBUtagRECT@@K@Z @ 0x69CDFA57
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z @ 0x69CE1730 (-v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DrawMenuGlyph@CMenuToolbarBase@@IAEXPAUHDC__@@PAUHFONT__@@PBUtagRECT@@DKPBUtagSIZE@@@Z @ 0x69CDFACB (-_DrawMenuGlyph@CMenuToolbarBase@@IAEXPAUHDC__@@PAUHFONT__@@PBUtagRECT@@DKPBUtagSIZE@@@Z.c)
 */

void __thiscall CMenuToolbarBase::_DrawMenuArrowGlyph(
        CMenuToolbarBase *this,
        HDC hdc,
        const struct tagRECT *a3,
        COLORREF color)
{
  int v5; // ecx
  char Layout; // al
  struct tagSIZE v7; // [esp+Ch] [ebp-Ch] BYREF

  v5 = *(_DWORD *)(*((_DWORD *)this + 5) + 156);
  v7.cx = *(_DWORD *)(v5 + 8);
  v7.cy = *(_DWORD *)(v5 + 4);
  Layout = GetLayout(hdc);
  CMenuToolbarBase::_DrawMenuGlyph(
    this,
    hdc,
    *(HFONT *)(*(_DWORD *)(*((_DWORD *)this + 5) + 156) + 36),
    a3,
    (Layout & 1) != 0 ? 51 : 56,
    color,
    &v7);
}

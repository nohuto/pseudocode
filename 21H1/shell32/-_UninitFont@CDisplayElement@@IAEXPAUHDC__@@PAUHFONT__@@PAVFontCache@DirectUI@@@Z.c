/*
 * XREFs of ?_UninitFont@CDisplayElement@@IAEXPAUHDC__@@PAUHFONT__@@PAVFontCache@DirectUI@@@Z @ 0x698BF795
 * Callers:
 *     ?Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z @ 0x698BF2A0 (-Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z.c)
 *     ?GetContentSize@CDisplayElement@@UAE?AUtagSIZE@@HHPAVSurface@DirectUI@@@Z @ 0x698BF690 (-GetContentSize@CDisplayElement@@UAE-AUtagSIZE@@HHPAVSurface@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CDisplayElement::_UninitFont(CDisplayElement *this, HDC a2, HFONT a3, struct DirectUI::FontCache *a4)
{
  int v4; // ecx

  if ( a3 )
  {
    v4 = *((_DWORD *)this + 36);
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v4 + 24))(*(_DWORD *)(*(_DWORD *)v4 + 24), v4, 0);
  }
  if ( a4 )
    (*(void (__thiscall **)(struct DirectUI::FontCache *))(*(_DWORD *)a4 + 4))(a4);
}

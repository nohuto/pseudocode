/*
 * XREFs of ?_InitFont@CDisplayElement@@IAEXPAUHDC__@@PAPAUHFONT__@@PAPAVFontCache@DirectUI@@@Z @ 0x698BF7DC
 * Callers:
 *     ?Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z @ 0x698BF2A0 (-Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z.c)
 *     ?GetContentSize@CDisplayElement@@UAE?AUtagSIZE@@HHPAVSurface@DirectUI@@@Z @ 0x698BF690 (-GetContentSize@CDisplayElement@@UAE-AUtagSIZE@@HHPAVSurface@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_GetForegroundColor@@YGKPAVElement@DirectUI@@@Z @ 0x698BF8F1 (-DUI_GetForegroundColor@@YGKPAVElement@DirectUI@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDisplayElement::_InitFont(CDisplayElement *this, HDC a2, HFONT *a3, struct DirectUI::FontCache **a4)
{
  HFONT *v4; // ebx
  CDisplayElement *v5; // edi
  struct DirectUI::FontCache *FontCache; // eax
  int FontStyle; // ebx
  int FontWeight; // edi
  int FontSize; // esi
  const unsigned __int16 *FontFace; // eax
  HFONT v11; // eax
  DirectUI::Value *v12; // ecx
  int v13; // ecx
  COLORREF ForegroundColor; // eax
  COLORREF v15; // esi
  int v16; // ecx
  struct DirectUI::Element *v17; // [esp+0h] [ebp-2Ch]
  struct DirectUI::FontCache *v18; // [esp+10h] [ebp-1Ch]
  int (__thiscall *v19)(struct DirectUI::FontCache *, const unsigned __int16 *, int, int, int, int, _DWORD); // [esp+14h] [ebp-18h]
  int FontQuality; // [esp+18h] [ebp-14h]
  struct DirectUI::Value *v22; // [esp+24h] [ebp-8h] BYREF

  v4 = a3;
  *a3 = 0;
  v5 = this;
  FontCache = (struct DirectUI::FontCache *)GetFontCache();
  v18 = FontCache;
  *a4 = FontCache;
  if ( FontCache )
  {
    v19 = **(int (__thiscall ***)(struct DirectUI::FontCache *, const unsigned __int16 *, int, int, int, int, _DWORD))FontCache;
    FontQuality = DirectUI::Element::GetFontQuality(v5);
    FontStyle = DirectUI::Element::GetFontStyle(v5);
    FontWeight = DirectUI::Element::GetFontWeight(v5);
    FontSize = DirectUI::Element::GetFontSize(this);
    FontFace = DirectUI::Element::GetFontFace(this, &v22);
    v11 = (HFONT)v19(v18, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    v4 = a3;
    v12 = v22;
    *a3 = v11;
    DirectUI::Value::Release(v12);
    v5 = this;
  }
  if ( *v4 )
  {
    v13 = *((_DWORD *)v5 + 36);
    if ( v13 )
      (*(void (__thiscall **)(_DWORD, int, HFONT))(*(_DWORD *)v13 + 24))(*(_DWORD *)(*(_DWORD *)v13 + 24), v13, *v4);
  }
  ForegroundColor = DUI_GetForegroundColor(v17);
  v15 = ForegroundColor;
  if ( ForegroundColor != -1879048193 )
  {
    SetTextColor(a2, ForegroundColor);
    v16 = *((_DWORD *)v5 + 36);
    if ( v16 )
      (*(void (__thiscall **)(_DWORD, int, COLORREF))(*(_DWORD *)v16 + 28))(*(_DWORD *)(*(_DWORD *)v16 + 28), v16, v15);
  }
  SetBkMode(a2, 1);
}

/*
 * XREFs of ?_LoadButtonGlyph@CTransportControlsElement@@AAEJPAVTouchButton@DirectUI@@W4_TcButtonState@@@Z @ 0x103C4E06
 * Callers:
 *     ?OnListenedPropertyChanged@CTransportControlsElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x103C4700 (-OnListenedPropertyChanged@CTransportControlsElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3.c)
 *     ?OnThemeChanged@CTransportControlsElement@@QAEXXZ @ 0x103C47DD (-OnThemeChanged@CTransportControlsElement@@QAEXXZ.c)
 *     ?SetEnabledNextButton@CTransportControlsElement@@QAEJ_N@Z @ 0x103C4A10 (-SetEnabledNextButton@CTransportControlsElement@@QAEJ_N@Z.c)
 *     ?SetEnabledPreviousButton@CTransportControlsElement@@QAEJ_N@Z @ 0x103C4A57 (-SetEnabledPreviousButton@CTransportControlsElement@@QAEJ_N@Z.c)
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QAEJ_N0@Z @ 0x103C4A9E (-SetPlayPauseButtonState@CTransportControlsElement@@QAEJ_N0@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AAEJXZ @ 0x103C4BFB (-_InitializePrevNextButtons@CTransportControlsElement@@AAEJXZ.c)
 * Callees:
 *     ?s_GetMatchingGlyphData@CTransportControlsElement@@CGXW4_TcButtonId@@W4_TcButtonState@@PAU_TC_BUTTON_GLYPH_DATA@@@Z @ 0x103C516F (-s_GetMatchingGlyphData@CTransportControlsElement@@CGXW4_TcButtonId@@W4_TcButtonState@@PAU_TC_BU.c)
 */

int __thiscall CTransportControlsElement::_LoadButtonGlyph(int this, DirectUI::Element *a2, int a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // ebx
  int result; // eax
  int v7; // esi
  const unsigned __int16 *v8[2]; // [esp+Ch] [ebp-8h] BYREF

  v4 = StrToID(L"Glyph");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  if ( !Descendent )
    return -2147023728;
  if ( a2 == *(DirectUI::Element **)(this + 20) )
  {
    v7 = *(_BYTE *)(this + 42) != 0 ? 3 : 0;
  }
  else if ( a2 == *(DirectUI::Element **)(this + 28) )
  {
    if ( *(_BYTE *)(this + 42) )
      v7 = 0;
    else
      v7 = 3;
  }
  else
  {
    v7 = *(_DWORD *)(this + 36);
  }
  if ( a3 == 4 && DirectUI::Element::GetEnabled(a2) && !DirectUI::TouchButton::GetPressed(a2) )
    DirectUI::Element::GetMouseWithin(a2);
  CTransportControlsElement::s_GetMatchingGlyphData(v7, v8);
  result = DirectUI::Element::SetContentString(Descendent, v8[0]);
  if ( result >= 0 )
    return DirectUI::RichText::SetFontColorRuns(Descendent, v8[1]);
  return result;
}

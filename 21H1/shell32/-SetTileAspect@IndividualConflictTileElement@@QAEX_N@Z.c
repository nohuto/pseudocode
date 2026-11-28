/*
 * XREFs of ?SetTileAspect@IndividualConflictTileElement@@QAEX_N@Z @ 0x69C32D24
 * Callers:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z @ 0x69C31E89 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z.c)
 * Callees:
 *     ?SetGlyphAspect@CheckboxButtonElement@@QAEJW4BUTTON_GLYPH_ASPECT@@@Z @ 0x69C2EBE6 (-SetGlyphAspect@CheckboxButtonElement@@QAEJW4BUTTON_GLYPH_ASPECT@@@Z.c)
 */

void __thiscall IndividualConflictTileElement::SetTileAspect(IndividualConflictTileElement *this, bool a2)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 34);
  *((_BYTE *)this + 184) = a2;
  CheckboxButtonElement::SetGlyphAspect(*(DirectUI::Element **)(v3 + 152), a2);
  CheckboxButtonElement::SetGlyphAspect(*(DirectUI::Element **)(*((_DWORD *)this + 35) + 152), a2);
}

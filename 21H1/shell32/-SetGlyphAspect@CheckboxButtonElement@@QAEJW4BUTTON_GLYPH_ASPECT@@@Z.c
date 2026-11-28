/*
 * XREFs of ?SetGlyphAspect@CheckboxButtonElement@@QAEJW4BUTTON_GLYPH_ASPECT@@@Z @ 0x69C2EBE6
 * Callers:
 *     ?SetTileAspect@IndividualConflictTileElement@@QAEX_N@Z @ 0x69C32D24 (-SetTileAspect@IndividualConflictTileElement@@QAEX_N@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CheckboxButtonElement::SetGlyphAspect(DirectUI::Element *this, int a2)
{
  struct DirectUI::Value *Int; // eax
  DirectUI::Value *v4; // edi
  int v6; // esi

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0);
  v4 = Int;
  if ( !Int )
    return -2147024882;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(__stdcall *)())CheckboxButtonElement::GlyphAspectProp,
         1,
         Int);
  DirectUI::Value::Release(v4);
  return v6;
}

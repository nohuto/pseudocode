/*
 * XREFs of ?_StopListening@CDUISizerElement@@AAEXXZ @ 0x698B7119
 * Callers:
 *     ?OnDestroy@CDUISizerElement@@UAEXXZ @ 0x698B6B80 (-OnDestroy@CDUISizerElement@@UAEXXZ.c)
 *     ?OnNavigateAway@CDUISizerElement@@UAGJXZ @ 0x698B71B0 (-OnNavigateAway@CDUISizerElement@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CDUISizerElement::_StopListening(DirectUI::Element **this)
{
  DirectUI::Element *v2; // ecx

  if ( this[49] )
  {
    DirectUI::Element::RemoveListener(this[54], (struct DirectUI::IElementListener *)(this + 37));
    v2 = this[55];
    if ( v2 )
      DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(this + 37));
    this[49] = 0;
  }
}

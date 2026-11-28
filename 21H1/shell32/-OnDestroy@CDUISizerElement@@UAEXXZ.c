/*
 * XREFs of ?OnDestroy@CDUISizerElement@@UAEXXZ @ 0x698B6B80
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopListening@CDUISizerElement@@AAEXXZ @ 0x698B7119 (-_StopListening@CDUISizerElement@@AAEXXZ.c)
 */

void __thiscall CDUISizerElement::OnDestroy(CDUISizerElement *this)
{
  CDUISizerElement::_StopListening(this);
  DirectUI::Element::OnDestroy(this);
}

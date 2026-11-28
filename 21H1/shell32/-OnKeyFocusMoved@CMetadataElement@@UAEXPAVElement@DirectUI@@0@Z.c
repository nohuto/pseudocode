/*
 * XREFs of ?OnKeyFocusMoved@CMetadataElement@@UAEXPAVElement@DirectUI@@0@Z @ 0x69BEA170
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireDelayedInteractionEvent@CMetadataElement@@AAEXW4REASON@MetadataInteractionEvent@@@Z @ 0x69BEA2DA (-_FireDelayedInteractionEvent@CMetadataElement@@AAEXW4REASON@MetadataInteractionEvent@@@Z.c)
 */

void __thiscall CMetadataElement::OnKeyFocusMoved(
        CMetadataElement *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  BOOL v4; // edi

  v4 = a2 == this || DirectUI::Element::IsDescendent(this, a2);
  if ( (a3 == this || DirectUI::Element::IsDescendent(this, a3)) && !v4 && !*((_DWORD *)this + 42) )
    CMetadataElement::_FireDelayedInteractionEvent(this, this);
  DirectUI::Element::OnKeyFocusMoved(this, a2, a3);
}

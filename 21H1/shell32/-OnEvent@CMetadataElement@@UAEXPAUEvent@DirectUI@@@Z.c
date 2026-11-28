/*
 * XREFs of ?OnEvent@CMetadataElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEA080
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireInteractionEvent@CMetadataElement@@AAEXW4REASON@MetadataInteractionEvent@@PAG@Z @ 0x69BEA329 (-_FireInteractionEvent@CMetadataElement@@AAEXW4REASON@MetadataInteractionEvent@@PAG@Z.c)
 */

void __thiscall CMetadataElement::OnEvent(CMetadataElement *this, struct DirectUI::Event *a2)
{
  int v3; // eax

  v3 = *((_DWORD *)a2 + 1);
  if ( v3 == CEditElement::EditState && *((_DWORD *)a2 + 3) == 2 && *((_DWORD *)this + 42) )
  {
    CMetadataElement::_FireInteractionEvent(this, *((_DWORD *)a2 + 5), *((_DWORD *)a2 + 6));
  }
  else if ( v3 == CMetadataElement::DelayedMetadataInteraction && !*((_DWORD *)a2 + 3) )
  {
    *((_DWORD *)a2 + 1) = CMetadataElement::MetadataInteraction;
    DirectUI::Element::FireEvent(this, a2, 1, 0);
  }
  DirectUI::Element::OnEvent(this, a2);
}

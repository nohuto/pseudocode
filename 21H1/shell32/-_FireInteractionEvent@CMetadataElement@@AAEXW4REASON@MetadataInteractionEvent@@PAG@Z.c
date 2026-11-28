/*
 * XREFs of ?_FireInteractionEvent@CMetadataElement@@AAEXW4REASON@MetadataInteractionEvent@@PAG@Z @ 0x69BEA329
 * Callers:
 *     ?OnEvent@CMetadataElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEA080 (-OnEvent@CMetadataElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CMetadataElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BEA0F0 (-OnInput@CMetadataElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMetadataElement::_FireInteractionEvent(DirectUI::Element *this, int a2, int a3)
{
  _DWORD v3[7]; // [esp+0h] [ebp-20h] BYREF

  if ( !*((_BYTE *)this + 181) )
  {
    v3[1] = CMetadataElement::MetadataInteraction;
    v3[5] = a2;
    v3[0] = this;
    v3[6] = a3;
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v3, 1, 0);
  }
}

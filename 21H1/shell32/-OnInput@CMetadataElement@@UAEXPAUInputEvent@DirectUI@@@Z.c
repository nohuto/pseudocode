/*
 * XREFs of ?OnInput@CMetadataElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BEA0F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FireInteractionEvent@CMetadataElement@@AAEXW4REASON@MetadataInteractionEvent@@PAG@Z @ 0x69BEA329 (-_FireInteractionEvent@CMetadataElement@@AAEXW4REASON@MetadataInteractionEvent@@PAG@Z.c)
 *     ?GetHotZone@CDisplayElement@@QAEXHPAUtagRECT@@@Z @ 0x69BF3567 (-GetHotZone@CDisplayElement@@QAEXHPAUtagRECT@@@Z.c)
 */

void __thiscall CMetadataElement::OnInput(CMetadataElement *this, POINT *a2)
{
  CDisplayElement *v3; // ecx
  RECT rc; // [esp+8h] [ebp-14h] BYREF

  if ( !a2[1].y && !a2[2].x )
  {
    v3 = (CDisplayElement *)*((_DWORD *)this + 43);
    if ( v3 )
    {
      CDisplayElement::GetHotZone(v3, (int)v3, &rc);
      if ( PtInRect(&rc, a2[3]) )
        CMetadataElement::_FireInteractionEvent(this, 5, 0);
    }
  }
  DirectUI::Element::OnInput(this, (struct DirectUI::InputEvent *)a2);
}

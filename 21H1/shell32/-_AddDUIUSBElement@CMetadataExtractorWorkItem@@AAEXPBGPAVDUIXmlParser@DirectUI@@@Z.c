/*
 * XREFs of ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AAEXPBGPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB05F
 * Callers:
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AAEXPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEBA54 (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AAEXPAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IAEJPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB422 (-_AddSpacer@CMetadataExtractorWorkItem@@IAEJPAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __thiscall CMetadataExtractorWorkItem::_AddDUIUSBElement(
        CMetadataExtractorWorkItem *this,
        const unsigned __int16 *a2,
        struct DirectUI::DUIXmlParser *a3)
{
  DirectUI::Element *v4; // esi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // [esp-Ch] [ebp-24h]
  struct DirectUI::Element *v7; // [esp+10h] [ebp-8h] BYREF

  v4 = (DirectUI::Element *)*((_DWORD *)this + 21);
  v5 = StrToID(a2);
  if ( !DirectUI::Element::FindDescendent(v4, v5) )
  {
    v6 = (struct DirectUI::Element *)*((_DWORD *)this + 21);
    v7 = 0;
    if ( (int)DirectUI::DUIXmlParser::CreateElement(a3, a2, 0, v6, 0, &v7) >= 0 )
    {
      CMetadataExtractorWorkItem::_AddSpacer(this, a3);
      DirectUI::Element::Add(*((DirectUI::Element **)this + 21), v7);
    }
  }
}

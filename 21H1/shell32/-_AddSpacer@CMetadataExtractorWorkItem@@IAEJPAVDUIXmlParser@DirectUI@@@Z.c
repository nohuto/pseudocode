/*
 * XREFs of ?_AddSpacer@CMetadataExtractorWorkItem@@IAEJPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB422
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UAGJXZ @ 0x69BEA640 (-Dispatch@CMetadataExtractorWorkItem@@UAGJXZ.c)
 *     ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AAEXPBGPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB05F (-_AddDUIUSBElement@CMetadataExtractorWorkItem@@AAEXPBGPAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMetadataExtractorWorkItem::_AddSpacer(
        CMetadataExtractorWorkItem *this,
        struct DirectUI::DUIXmlParser *a2)
{
  struct DirectUI::Element *v4; // [esp-Ch] [ebp-18h]
  struct DirectUI::Element *v5; // [esp+4h] [ebp-8h] BYREF

  v4 = (struct DirectUI::Element *)*((_DWORD *)this + 21);
  v5 = 0;
  if ( (int)DirectUI::DUIXmlParser::CreateElement(a2, L"PreviewMetadataSpacer", 0, v4, 0, &v5) >= 0 )
    DirectUI::Element::Add(*((DirectUI::Element **)this + 21), v5);
  return 0;
}

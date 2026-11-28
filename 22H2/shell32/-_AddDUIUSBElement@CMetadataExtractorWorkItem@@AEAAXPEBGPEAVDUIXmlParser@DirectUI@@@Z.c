/*
 * XREFs of ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z @ 0x18042CFCC
 * Callers:
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z @ 0x18042DE44 (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x18042D4F8 (-_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __fastcall CMetadataExtractorWorkItem::_AddDUIUSBElement(
        CMetadataExtractorWorkItem *this,
        const unsigned __int16 *a2,
        struct DirectUI::DUIXmlParser *a3)
{
  DirectUI::Element *v3; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = (DirectUI::Element *)*((_QWORD *)this + 18);
  v7 = StrToID(a2);
  if ( !DirectUI::Element::FindDescendent(v3, v7) )
  {
    v8 = 0LL;
    if ( (int)DirectUI::DUIXmlParser::CreateElement(a3, a2, 0LL, *((struct DirectUI::Element **)this + 18), 0LL, &v8) >= 0 )
    {
      CMetadataExtractorWorkItem::_AddSpacer(this, a3);
      DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v8);
    }
  }
}

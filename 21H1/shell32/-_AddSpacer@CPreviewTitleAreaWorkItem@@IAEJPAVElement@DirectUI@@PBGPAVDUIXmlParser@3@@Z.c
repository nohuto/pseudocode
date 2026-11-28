/*
 * XREFs of ?_AddSpacer@CPreviewTitleAreaWorkItem@@IAEJPAVElement@DirectUI@@PBGPAVDUIXmlParser@3@@Z @ 0x69BED93C
 * Callers:
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UAGJXZ @ 0x69BED1C0 (-Dispatch@CPreviewTitleAreaWorkItem@@UAGJXZ.c)
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IAEK_NKHPBG11PAVDUIXmlParser@DirectUI@@@Z @ 0x69BED9B3 (-_AddTitle@CPreviewTitleAreaWorkItem@@IAEK_NKHPBG11PAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPreviewTitleAreaWorkItem::_AddSpacer(
        CPreviewTitleAreaWorkItem *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3,
        struct DirectUI::DUIXmlParser *a4)
{
  int v4; // esi
  struct DirectUI::Element *v6; // [esp+8h] [ebp-8h] BYREF

  v6 = 0;
  v4 = DirectUI::DUIXmlParser::CreateElement(a4, a3, 0, a2, 0, &v6);
  if ( v4 >= 0 )
  {
    v4 = DirectUI::Element::SetContentString(v6, L" ");
    if ( v4 < 0 || (v4 = DirectUI::Element::Add(a2, v6), v4 < 0) )
      DirectUI::Element::Destroy(v6, 1);
  }
  return v4;
}

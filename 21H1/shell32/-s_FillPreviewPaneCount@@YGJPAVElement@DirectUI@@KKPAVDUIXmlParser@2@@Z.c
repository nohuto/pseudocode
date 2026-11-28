/*
 * XREFs of ?s_FillPreviewPaneCount@@YGJPAVElement@DirectUI@@KKPAVDUIXmlParser@2@@Z @ 0x69BECD4F
 * Callers:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2HPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB5BC (-_AddTitleRow@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2HPAVDUI.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AAEXXZ @ 0x69BEB8DA (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AAEXXZ.c)
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UAGJXZ @ 0x69BED1C0 (-Dispatch@CPreviewTitleAreaWorkItem@@UAGJXZ.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXmlParser@DirectUI@@@Z @ 0x69BEDB37 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXm.c)
 * Callees:
 *     ?HrLoadString@@YGJPAUHINSTANCE__@@IPAGH@Z @ 0x698E4BB0 (-HrLoadString@@YGJPAUHINSTANCE__@@IPAGH@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _AddCommas@12 @ 0x699882A8 (_AddCommas@12.c)
 */

int __userpurge s_FillPreviewPaneCount@<eax>(
        struct DirectUI::Element *a1@<edx>,
        struct DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        DirectUI::DUIXmlParser *a4,
        unsigned int a5,
        struct DirectUI::DUIXmlParser *a6)
{
  int String; // esi
  struct DirectUI::Element *v8; // ebx
  UINT v9; // esi
  unsigned __int16 v10; // ax
  unsigned int v11; // ecx
  DirectUI::Element *Descendent; // edi
  size_t v14; // [esp-4h] [ebp-2A0h]
  unsigned int v15; // [esp-4h] [ebp-2A0h]
  unsigned __int16 *v16; // [esp+0h] [ebp-29Ch]
  unsigned __int16 *v17; // [esp+0h] [ebp-29Ch]
  int v18; // [esp+4h] [ebp-298h]
  int v19; // [esp+4h] [ebp-298h]
  struct DirectUI::Element *v22; // [esp+14h] [ebp-288h] BYREF
  unsigned __int16 v23[128]; // [esp+18h] [ebp-284h] BYREF
  struct HINSTANCE__ v24; // [esp+118h] [ebp-184h] BYREF
  _BYTE v25[128]; // [esp+198h] [ebp-104h] BYREF
  struct HINSTANCE__ v26; // [esp+218h] [ebp-84h] BYREF

  v22 = 0;
  String = DirectUI::DUIXmlParser::CreateElement(a4, L"PreviewItemCountTitle", 0, a2, 0, &v22);
  if ( String >= 0 )
  {
    v8 = a3;
    if ( a3 )
      v9 = 38195 - (a1 != (struct DirectUI::Element *)1);
    else
      v9 = 38193 - (a1 != (struct DirectUI::Element *)1);
    v10 = StrToID(L"ItemCountLabel");
    Descendent = DirectUI::Element::FindDescendent(v22, v10);
    if ( !Descendent )
    {
      String = -2147467259;
LABEL_7:
      DirectUI::Element::Destroy(v22, 1);
      return String;
    }
    String = HrLoadString(v9, (WCHAR *)&v24, v11, v16, v18);
    if ( String < 0 )
      goto LABEL_7;
    if ( !a3 )
      v8 = a1;
    AddCommas(v8, v25, 64);
    String = StringCchPrintfW((va_list)Descendent, v23, 128, (const unsigned __int16 *)&v24, v25);
    if ( String < 0 )
      goto LABEL_7;
    String = DirectUI::Element::SetContentString(Descendent, v23);
    if ( String < 0 )
      goto LABEL_7;
    if ( (int)DirectUI::Element::SetAccValue(Descendent, v23) >= 0 )
    {
      LODWORD(v14) = 128;
      memset(&v26, 0, v14);
      if ( HrLoadString(0x9534u, (WCHAR *)&v26, v15, v17, v19) >= 0
        && (int)DirectUI::Element::SetAccName(Descendent, (const unsigned __int16 *)&v26) >= 0 )
      {
        DirectUI::Element::SetAccRole(Descendent, 42);
        if ( (int)DirectUI::Element::SetAccState(Descendent, 64) >= 0 )
          DirectUI::Element::SetAccessible(Descendent, 1);
      }
    }
    DirectUI::Element::Add(a2, v22);
  }
  return String;
}

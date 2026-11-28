/*
 * XREFs of ?Create@CPreviewThumbnailInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E27B4
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1?g_szPreviewThumbnailInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698E2741 (--$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1-g_szPreviewThumbnailInner@@3QBG.c)
 *     ?CreateInstance@?$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewThumbnailInner@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A24710 (-CreateInstance@-$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V-$StandardCreator@VCPre.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     ??0CPreviewThumbnailInner@@QAE@XZ @ 0x698E2A67 (--0CPreviewThumbnailInner@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CPreviewThumbnailInner::Create@<eax>(
        unsigned int *a1@<edx>,
        struct DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int Element; // esi
  HANDLE ProcessHeap; // eax
  CPreviewThumbnailInner *v8; // eax
  UUID *v9; // edi
  int v10; // ecx
  struct DirectUI::Element *v11; // edi
  DirectUI::Element *v12; // ecx
  SIZE_T v14; // [esp-4h] [ebp-A0h]
  unsigned int *v15; // [esp+10h] [ebp-8Ch] BYREF
  UUID *v16; // [esp+14h] [ebp-88h] BYREF
  WCHAR Buffer[64]; // [esp+18h] [ebp-84h] BYREF

  *(_DWORD *)a3 = 0;
  LODWORD(v14) = 248;
  v15 = a1;
  Element = -2147024882;
  ProcessHeap = GetProcessHeap();
  v8 = (CPreviewThumbnailInner *)HeapAlloc(ProcessHeap, 8u, v14);
  v9 = (UUID *)v8;
  if ( v8 )
    CPreviewThumbnailInner::CPreviewThumbnailInner(v8);
  v16 = v9;
  if ( v9 )
  {
    if ( UuidCreateSequential(v9 + 10)
      || (Element = DirectUI::Element::Initialize((DirectUI::Element *)v16, 2u, a2, v15), Element < 0)
      || (Element = DirectUI::Element::SetActive((DirectUI::Element *)v16, 1), Element < 0)
      || (v11 = (struct DirectUI::Element *)v16,
          v16 = 0,
          Element = DUI_CreateParserFromResource(g_hinst, 7, 1, v10, 0, &v15),
          Element < 0)
      || (Element = DirectUI::DUIXmlParser::CreateElement(
                      (DirectUI::DUIXmlParser *)v15,
                      L"PreviewThumbnail",
                      v11,
                      0,
                      0,
                      (struct DirectUI::Element **)&v16),
          DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v15),
          Element < 0) )
    {
      v12 = (DirectUI::Element *)v16;
    }
    else
    {
      *(_DWORD *)a3 = v16;
      LoadStringW(g_hinst, 0x9557u, Buffer, 64);
      DirectUI::Element::SetAccessible((DirectUI::Element *)v16, 1);
      DirectUI::Element::SetAccName((DirectUI::Element *)v16, Buffer);
      DirectUI::Element::SetAccRole((DirectUI::Element *)v16, 40);
      v12 = 0;
      v16 = 0;
    }
    if ( v12 )
      DirectUI::Element::Destroy(v12, 0);
  }
  return Element;
}

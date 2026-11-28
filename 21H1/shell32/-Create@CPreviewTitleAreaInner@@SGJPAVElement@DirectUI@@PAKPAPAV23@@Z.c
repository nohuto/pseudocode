/*
 * XREFs of ?Create@CPreviewTitleAreaInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E49E3
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewTitleAreaInner@@$1?g_szPreviewTitleAreaInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698E4971 (--$FrameModule_CreateInnerObjectImpl@VCPreviewTitleAreaInner@@$1-g_szPreviewTitleAreaInner@@3QBG.c)
 *     ?CreateInstance@?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A24730 (-CreateInstance@-$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V-$StandardCreator@VCPre.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YGJPAUHINSTANCE__@@IPBGPAVElement@DirectUI@@2PAUHWND__@@PAKPAPAV23@PAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x698E4885 (-DUI_CreateElementFromResource@@YGJPAUHINSTANCE__@@IPBGPAVElement@DirectUI@@2PAUHWND__@@PAKPAPAV.c)
 *     ?HrLoadString@@YGJPAUHINSTANCE__@@IPAGH@Z @ 0x698E4BB0 (-HrLoadString@@YGJPAUHINSTANCE__@@IPAGH@Z.c)
 *     ??$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698E4BD6 (--$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CPreviewTitleAreaInner::Create@<eax>(
        struct DirectUI::Element *a1@<ecx>,
        struct DirectUI::Element **a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  int v5; // ecx
  int ElementFromResource; // edi
  unsigned int v7; // ecx
  unsigned __int16 *v9; // [esp+0h] [ebp-90h]
  int v10; // [esp+4h] [ebp-8Ch]
  struct HINSTANCE__ v11; // [esp+Ch] [ebp-84h] BYREF

  ElementFromResource = FrameModule_CreateImpl<CPreviewTitleAreaInner,0,1,1>(a2);
  if ( ElementFromResource >= 0 )
  {
    ElementFromResource = DUI_CreateElementFromResource(
                            (int)g_hinst,
                            65,
                            L"PreviewTitleArea",
                            *a2,
                            a1,
                            v5,
                            v5,
                            a2,
                            v5,
                            v5);
    if ( ElementFromResource < 0 || (ElementFromResource = HrLoadString(&v11, v7, v9, v10), ElementFromResource < 0) )
    {
      DirectUI::Element::Destroy(*a2, 0);
      *a2 = 0;
    }
    else if ( (int)DirectUI::Element::SetAccName(*a2, (const unsigned __int16 *)&v11) >= 0
           && (int)DirectUI::Element::SetAccRole(*a2, 35) >= 0 )
    {
      DirectUI::Element::SetAccessible(*a2, 1);
    }
  }
  return ElementFromResource;
}

/*
 * XREFs of ?Create@CSaveDialogPreviewMetadataInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E2103
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1?g_szSaveDialogMetadataInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698E2091 (--$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1-g_szSaveDialogMetadata.c)
 *     ?CreateInstance@?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A24790 (-CreateInstance@-$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V-$Standar.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698E21C8 (--$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@.c)
 *     ?Create@MetadataLayout@@SGJPAPAVLayout@DirectUI@@@Z @ 0x698E254D (-Create@MetadataLayout@@SGJPAPAVLayout@DirectUI@@@Z.c)
 *     ?DUI_CreateElementFromResource@@YGJPAUHINSTANCE__@@IPBGPAVElement@DirectUI@@2PAUHWND__@@PAKPAPAV23@PAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x698E4885 (-DUI_CreateElementFromResource@@YGJPAUHINSTANCE__@@IPBGPAVElement@DirectUI@@2PAUHWND__@@PAKPAPAV.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CSaveDialogPreviewMetadataInner::Create@<eax>(
        int a1@<ecx>,
        DirectUI::Element **a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  int v5; // ecx
  int ElementFromResource; // edi
  struct DirectUI::Layout **v8; // [esp+0h] [ebp-94h]
  WCHAR Buffer[64]; // [esp+10h] [ebp-84h] BYREF

  ElementFromResource = FrameModule_CreateImpl<CSaveDialogPreviewMetadataInner,0,1,1>(a2);
  if ( ElementFromResource >= 0 )
  {
    ElementFromResource = DUI_CreateElementFromResource(g_hinst, 8, L"PreviewMetadata", *a2, a1, v5, v5, a2, v5, v5);
    if ( ElementFromResource < 0
      || (LoadStringW(g_hinst, 0x9551u, Buffer, 64),
          DirectUI::Element::SetAccessible(*a2, 1),
          DirectUI::Element::SetAccName(*a2, Buffer),
          DirectUI::Element::SetAccRole(*a2, 35),
          ElementFromResource = MetadataLayout::Create(v8),
          ElementFromResource < 0) )
    {
      DirectUI::Element::Destroy(*a2, 0);
      *a2 = 0;
    }
    else
    {
      DirectUI::Element::SetLayout(*a2);
    }
  }
  return ElementFromResource;
}

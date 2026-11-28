/*
 * XREFs of ?Create@SyncProviderRecycleBinLinks@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E5A61
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698E59EF (--$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1-g_szSyncProviderLinks@@3QB.c)
 *     ?CreateInstance@?$ClassInfo@VSyncProviderRecycleBinLinks@@VButton@DirectUI@@V?$StandardCreator@VSyncProviderRecycleBinLinks@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BFDBE0 (-CreateInstance@-$ClassInfo@VSyncProviderRecycleBinLinks@@VButton@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698E5BF8 (--$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge SyncProviderRecycleBinLinks::Create@<eax>(
        unsigned int a1@<ebx>,
        struct DirectUI::Element **a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  void *v4; // eax
  int v5; // ecx
  void *v6; // esi
  struct DirectUI::Element *v7; // ebx
  void *Element; // esi
  const char *v11; // [esp+0h] [ebp-Ch]
  const char *v12; // [esp+4h] [ebp-8h]
  DirectUI::DUIXmlParser *v13; // [esp+8h] [ebp-4h] BYREF

  v4 = (void *)FrameModule_CreateImpl<SyncProviderRecycleBinLinks,0,1,1>(a2);
  v6 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\syncproviderrecyclebin.cpp",
      v4,
      (unsigned int)v11,
      v12,
      (int)v13);
    return v6;
  }
  else
  {
    v7 = *a2;
    *a2 = 0;
    Element = (void *)DUI_CreateParserFromResource(g_hinst, 68, 1, v5, 0, &v13);
    if ( (int)Element < 0
      || (Element = (void *)DirectUI::DUIXmlParser::CreateElement(v13, L"SyncProviderRecycleBinLinks", v7, 0, 0, a2),
          DirectUI::DUIXmlParser::Destroy(v13),
          (int)Element < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\syncproviderrecyclebin.cpp",
        Element,
        a1,
        v11,
        (int)v12);
      return Element;
    }
    else
    {
      return 0;
    }
  }
}

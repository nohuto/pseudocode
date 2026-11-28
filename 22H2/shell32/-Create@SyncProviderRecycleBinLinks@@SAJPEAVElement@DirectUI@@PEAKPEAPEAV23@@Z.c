/*
 * XREFs of ?Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18001141C
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180010FB8 (--$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1-g_szSyncProviderLinks@@3QB.c)
 *     ?CreateInstance@?$ClassInfo@VSyncProviderRecycleBinLinks@@VButton@DirectUI@@V?$StandardCreator@VSyncProviderRecycleBinLinks@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180447AF0 (-CreateInstance@-$ClassInfo@VSyncProviderRecycleBinLinks@@VButton@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800112EC (--$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800C4B00 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

__int64 __fastcall SyncProviderRecycleBinLinks::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ParserFromResource; // ebx
  struct DirectUI::Element *v5; // rsi
  HINSTANCE v6; // rcx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DirectUI::DUIXmlParser *v11; // [rsp+58h] [rbp+20h]

  ParserFromResource = FrameModule_CreateImpl<SyncProviderRecycleBinLinks,0,1,1>(a1, a2, a3);
  if ( ParserFromResource < 0 )
  {
    v8 = 81LL;
  }
  else
  {
    v5 = *a3;
    v6 = g_hinst;
    *a3 = 0LL;
    v9 = 0;
    ParserFromResource = DUI_CreateParserFromResource(v6, 68LL, 1LL);
    if ( ParserFromResource >= 0 )
    {
      ParserFromResource = DirectUI::DUIXmlParser::CreateElement(v11, L"SyncProviderRecycleBinLinks", v5, 0LL, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v11);
      if ( ParserFromResource >= 0 )
        return 0LL;
    }
    v8 = 83LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
    (const char *)(unsigned int)ParserFromResource,
    v9);
  return (unsigned int)ParserFromResource;
}

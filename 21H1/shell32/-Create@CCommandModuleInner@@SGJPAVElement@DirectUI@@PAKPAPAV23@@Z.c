/*
 * XREFs of ?Create@CCommandModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DC913
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698DC8A1 (--$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1-g_szFolderBandModuleInner@@3QBGB@@.c)
 *     ?CreateInstance@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69B60F40 (-CreateInstance@-$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V-$StandardCreator@VCComman.c)
 * Callees:
 *     ?Create@OverflowLayout@DirectUI@@SGJPAPAVLayout@2@@Z @ 0x698DCA44 (-Create@OverflowLayout@DirectUI@@SGJPAPAVLayout@2@@Z.c)
 *     ??$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DCA8B (--$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@.c)
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CCommandModuleInner::Create(
        struct DirectUI::Element **a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ParserFromResource; // esi
  HANDLE ProcessHeap; // eax
  _DWORD *v5; // eax
  DirectUI::DUIXmlParser *v6; // edi
  HINSTANCE v7; // ecx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-34h]
  struct DirectUI::Layout **v11; // [esp+0h] [ebp-30h]
  _BYTE v12[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  DirectUI::DUIXmlParser *v14[4]; // [esp+20h] [ebp-10h] BYREF

  ParserFromResource = FrameModule_CreateImpl<CCommandModuleInner,0,0,1>(v14);
  if ( ParserFromResource >= 0 )
  {
    LODWORD(v10) = 24;
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, v10);
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
      _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    lpMem = v5;
    *v5 = &CObjectWithSite::`vftable';
    v5[1] = 0;
    v14[3] = (DirectUI::DUIXmlParser *)-1;
    v6 = v14[0];
    v5[4] = 1;
    v5[5] = 0;
    *v5 = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
    v5[2] = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
    v5[3] = &CCommandModuleSite::`vftable'{for `IOleWindow'};
    *((_DWORD *)v6 + 44) = v5;
    v7 = g_hinst;
    *a1 = 0;
    ParserFromResource = DUI_CreateParserFromResource(v7, 32, 1, 1, 0, v14);
    if ( ParserFromResource < 0 )
      goto LABEL_11;
    ParserFromResource = DirectUI::DUIXmlParser::CreateElement(v14[0], L"FolderBand", v6, 0, 0, a1);
    DirectUI::DUIXmlParser::Destroy(v14[0]);
    if ( ParserFromResource < 0 )
      goto LABEL_11;
    ParserFromResource = DirectUI::OverflowLayout::Create(v11);
    if ( ParserFromResource < 0 )
      goto LABEL_10;
    ParserFromResource = DirectUI::Element::SetLayout(*a1);
    if ( ParserFromResource < 0 )
      DirectUI::Layout::Destroy();
    else
      *((_DWORD *)v6 + 41) = SHCreateWorkerWindowW(CCommandModuleInner::s_WndProc, -3, 0, 0, 0, v6);
    if ( ParserFromResource < 0 )
    {
LABEL_10:
      *a1 = 0;
LABEL_11:
      DirectUI::Element::Destroy(v6, 0);
    }
  }
  return ParserFromResource;
}

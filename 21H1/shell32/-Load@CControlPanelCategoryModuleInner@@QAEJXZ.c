/*
 * XREFs of ?Load@CControlPanelCategoryModuleInner@@QAEJXZ @ 0x698EC19B
 * Callers:
 *     ?Create@CControlPanelCategoryModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698EC144 (-Create@CControlPanelCategoryModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 *     ??0CControlPanelTasks@@QAE@XZ @ 0x698EC2C1 (--0CControlPanelTasks@@QAE@XZ.c)
 *     ??0CControlPanelAppletList@@QAE@XZ @ 0x698EC319 (--0CControlPanelAppletList@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CControlPanelCategoryModuleInner::Load(CControlPanelCategoryModuleInner *this)
{
  DirectUI::DUIXmlParser **v2; // ebx
  int ParserFromResource; // edi
  HANDLE ProcessHeap; // eax
  void *v5; // eax
  CControlPanelAppletList *v6; // eax
  HANDLE v7; // eax
  _DWORD *v8; // eax
  HANDLE v9; // eax
  void *v10; // eax
  void *v11; // ecx
  CControlPanelTasks *v12; // eax
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-44h]
  SIZE_T v16; // [esp-4h] [ebp-44h]
  SIZE_T v17; // [esp-4h] [ebp-44h]
  _BYTE v18[12]; // [esp+10h] [ebp-30h] BYREF
  _BYTE v19[12]; // [esp+1Ch] [ebp-24h] BYREF
  void *lpMem; // [esp+28h] [ebp-18h]
  struct DirectUI::Element *v21; // [esp+2Ch] [ebp-14h] BYREF
  int v22; // [esp+3Ch] [ebp-4h]

  v2 = (DirectUI::DUIXmlParser **)((char *)this + 196);
  ParserFromResource = DUI_CreateParserFromResource(g_hinst, 24, 1, this, 0, (char *)this + 196);
  if ( ParserFromResource >= 0 )
  {
    v21 = 0;
    ParserFromResource = DirectUI::DUIXmlParser::CreateElement(*v2, L"ControlPanelCategoryModule", this, 0, 0, &v21);
    if ( ParserFromResource >= 0 )
    {
      LODWORD(v15) = 72;
      ProcessHeap = GetProcessHeap();
      v5 = HeapAlloc(ProcessHeap, 8u, v15);
      if ( !v5 )
        goto LABEL_12;
      lpMem = v5;
      v22 = 0;
      v6 = CControlPanelAppletList::CControlPanelAppletList((CControlPanelAppletList *)v5);
      v22 = -1;
      LODWORD(v16) = 12;
      *((_DWORD *)this + 43) = v6;
      v7 = GetProcessHeap();
      v8 = HeapAlloc(v7, 8u, v16);
      if ( !v8 )
      {
LABEL_12:
        std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
        _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      v8[1] = 1;
      v8[2] = 0;
      LODWORD(v17) = 96;
      *v8 = &CControlPanelCategoryList::`vftable';
      *((_DWORD *)this + 44) = v8;
      v9 = GetProcessHeap();
      v10 = HeapAlloc(v9, 8u, v17);
      if ( !v10 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v18);
        _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      lpMem = v10;
      v22 = 1;
      v12 = CControlPanelTasks::CControlPanelTasks((CControlPanelTasks *)v10);
      *((_DWORD *)this + 45) = v12;
      if ( !*((_DWORD *)this + 43) || !*((_DWORD *)this + 44) || !v12 )
        return -2147024882;
    }
  }
  return ParserFromResource;
}

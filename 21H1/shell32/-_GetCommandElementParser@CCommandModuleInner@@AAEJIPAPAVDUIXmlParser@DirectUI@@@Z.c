/*
 * XREFs of ?_GetCommandElementParser@CCommandModuleInner@@AAEJIPAPAVDUIXmlParser@DirectUI@@@Z @ 0x698C60D5
 * Callers:
 *     ?_CreateSplitButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerCommandItem@@PAVElement@DirectUI@@PAKPAPAV56@@Z @ 0x698C657D (-_CreateSplitButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBUExplorerComma.c)
 *     ?_CreateCustomElement@CCommandModuleInner@@AAEJIPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698F6A28 (-_CreateCustomElement@CCommandModuleInner@@AAEJIPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPAUParserForResID@@PAH@Z @ 0x698C2458 (-AppendPtr@-$CDPA_Base@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPA.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@P6GPAVValue@5@PBGPAX@Z5@Z @ 0x698E01AA (-DUI_CreateParserWithCallbackFromResource@@YGJPAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PAUHWND__@.c)
 *     ?_GetButtonStyles@CCommandModuleInner@@AAEJXZ @ 0x698F1863 (-_GetButtonStyles@CCommandModuleInner@@AAEJXZ.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CCommandModuleInner::_GetCommandElementParser(
        CCommandModuleInner *this,
        HINSTANCE a2,
        struct DirectUI::DUIXmlParser **a3)
{
  struct DirectUI::DUIXmlParser **v3; // ebx
  int ButtonStyles; // edi
  HDPA *v5; // esi
  HDPA v6; // eax
  unsigned int *v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // eax
  HANDLE ProcessHeap; // eax
  struct DirectUI::DUIXmlParser **v12; // esi
  CCommandModuleInner *v13; // eax
  int v14; // ecx
  DirectUI::DUIXmlParser *v15; // ecx
  void *v17; // ecx
  SIZE_T v18; // [esp-4h] [ebp-24h]
  struct DirectUI::Value *(__stdcall *v19)(const unsigned __int16 *, void *); // [esp+0h] [ebp-20h]
  void *v20; // [esp+4h] [ebp-1Ch]
  char v21[12]; // [esp+Ch] [ebp-14h] BYREF
  struct DirectUI::DUIXmlParser **v22; // [esp+18h] [ebp-8h]
  CCommandModuleInner *v23; // [esp+1Ch] [ebp-4h]

  v3 = a3;
  ButtonStyles = 0;
  v23 = this;
  *a3 = 0;
  v5 = (HDPA *)((char *)this + 156);
  if ( !*((_DWORD *)this + 39) )
  {
    v6 = DPA_Create(1);
    *v5 = v6;
    if ( !v6 )
      return -2147024882;
  }
  v7 = (unsigned int *)*v5;
  if ( *v5 )
    v8 = *v7;
  else
    v8 = 0;
  v9 = 0;
  if ( v8 )
  {
    v10 = v7[1];
    while ( 1 )
    {
      v3 = a3;
      if ( **(HINSTANCE **)v10 == a2 )
        break;
      ++v9;
      v10 += 4;
      if ( v9 >= v8 )
        goto LABEL_13;
    }
    *a3 = *(struct DirectUI::DUIXmlParser **)(*(_DWORD *)v10 + 4);
  }
LABEL_13:
  if ( !*v3 )
  {
    LODWORD(v18) = 12;
    ProcessHeap = GetProcessHeap();
    v12 = (struct DirectUI::DUIXmlParser **)HeapAlloc(ProcessHeap, 8u, v18);
    if ( !v12 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v21);
      _CxxThrowException(v17, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v13 = v23;
    if ( !*((_DWORD *)v23 + 47) )
    {
      ButtonStyles = CCommandModuleInner::_GetButtonStyles(v23);
      if ( ButtonStyles < 0 )
      {
LABEL_21:
        if ( v12 )
        {
          v15 = v12[1];
          if ( v15 )
            DirectUI::DUIXmlParser::Destroy(v15);
          operator delete(v12, (const struct std::nothrow_t *)0xC);
        }
        return ButtonStyles;
      }
      v13 = v23;
    }
    v12[2] = v13;
    v12[1] = 0;
    *v12 = (struct DirectUI::DUIXmlParser *)a2;
    v22 = v12 + 1;
    ButtonStyles = DUI_CreateParserWithCallbackFromResource(
                     a2,
                     0,
                     (enum DEVICE_SCALE_FACTOR)(v12 + 1),
                     (HWND)CCommandModuleInner::s_GetSheetCallback,
                     v12,
                     v19,
                     v20);
    if ( ButtonStyles >= 0 )
    {
      ButtonStyles = CDPA_Base<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::AppendPtr(
                       (HDPA *)v23 + 39,
                       v12,
                       v14);
      if ( ButtonStyles >= 0 )
      {
        v12 = 0;
        *v3 = *v22;
      }
    }
    goto LABEL_21;
  }
  return ButtonStyles;
}

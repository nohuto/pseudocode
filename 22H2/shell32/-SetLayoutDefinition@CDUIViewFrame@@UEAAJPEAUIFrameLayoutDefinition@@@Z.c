/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180049360
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18003E490 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800D8A68 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800499CC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x1800499FC (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x180049B50 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x180049E44 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180049F90 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     _CalculateHashKey @ 0x18004A110 (_CalculateHashKey.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18004A174 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x1800A63E8 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x1800C85E0 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x1800D1B64 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800D2FCC (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x1800D51BC (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x1800D6AA8 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800D6B44 (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(CDUIViewFrame *this, struct IFrameLayoutDefinition *a2)
{
  char v4; // r15
  __int64 v5; // rcx
  int UIFile; // r14d
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  HWND Focus; // r13
  BOOL v14; // r15d
  __int64 v15; // rdx
  int v16; // eax
  DirectUI::DUIXmlParser *v17; // r12
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rbx
  int v21; // eax
  HINSTANCE v22; // rcx
  int v23; // r9d
  DirectUI::Element *ListviewHostElement; // r15
  struct _DSA *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  void *v28; // rcx
  IUnknown *v29; // rcx
  DirectUI::Element *v30; // rbx
  unsigned __int16 v31; // ax
  __int64 v32; // r9
  _QWORD *v33; // [rsp+20h] [rbp-E0h]
  bool v34; // [rsp+31h] [rbp-CFh] BYREF
  int v35; // [rsp+34h] [rbp-CCh]
  BOOL v36; // [rsp+38h] [rbp-C8h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct DirectUI::Element *v39; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v40; // [rsp+58h] [rbp-A8h] BYREF
  DirectUI::Element *v41; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v42; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v43[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v44[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *((_DWORD *)this + 78) )
    return 2147500037LL;
  *((_DWORD *)this + 78) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v33 = v43;
    McGenEventWrite_EtwEventWriteTransfer(this, &ExplorerTemplates_ChangeNotify_Start);
  }
  v4 = 0;
  DisableAnimations(this);
  SendMessageW(*((HWND *)this + 9), 0xBu, 0LL, 0LL);
  v41 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v42 = 0;
  DirectUI::Element::StartDefer(v41, &v42);
  UIFile = (*(__int64 (__fastcall **)(struct IFrameLayoutDefinition *, struct IUnknown **))(*(_QWORD *)a2 + 24LL))(
             a2,
             &v40);
  if ( UIFile >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((CDUIViewFrame *)((char *)this - 16), v40, (unsigned __int16 **)&pv, &v34);
    if ( UIFile < 0 )
    {
LABEL_17:
      ((void (__fastcall *)(struct IUnknown *))v40->lpVtbl->Release)(v40);
      goto LABEL_18;
    }
    v35 = 0;
    v7 = CalculateHashKey(pv, 0LL);
    if ( v7 == *((_DWORD *)this + 69) || (*((_BYTE *)this + 296) & 1) != 0 )
    {
      v8 = *((_QWORD *)this + 14);
      if ( v8 && !*((_DWORD *)this + 72) )
      {
        v35 = 1;
        v32 = *((_QWORD *)this + 38);
        if ( !v32 )
          v32 = *((_QWORD *)this - 1);
        CDUIViewFrame::SetShellView(this, v8, *((_QWORD *)this + 15), v32, 0);
      }
      *((_DWORD *)this + 72) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
      goto LABEL_10;
    }
    *((_DWORD *)this + 69) = v7;
    v35 = 1;
    ppvOut = 0LL;
    if ( (**(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **))a2)(
           a2,
           &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    UIFile = DUI_CreateParserFromString(pv, v11, v12, &v39, v33);
    if ( UIFile < 0 )
    {
LABEL_53:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (struct IElementClassProvider *)ppvOut);
      v28 = ppvOut;
      ppvOut = 0LL;
      if ( v28 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
LABEL_10:
      if ( UIFile >= 0 )
      {
        if ( v34 )
        {
          EnableAnimations();
          v4 = 1;
        }
        if ( v35 )
        {
          ppvOut = 0LL;
          v29 = (IUnknown *)*((_QWORD *)this + 38);
          if ( !v29 )
            v29 = (IUnknown *)*((_QWORD *)this - 1);
          if ( IUnknown_QueryService(v29, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              L"InitializeFrameElements",
              0LL,
              0LL);
          DUI_WalkIUnknownElements(
            *((struct DirectUI::Element **)this + 13),
            (void (*)(struct IUnknown *, __int64))DUI_SendInitializationToUnknown,
            0LL);
          if ( ppvOut )
          {
            (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              L"InitializeFrameElements",
              0LL,
              1LL);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
        if ( *((_DWORD *)this + 46) )
          CDUIViewFrame::_PerformPendingActivate((char *)this - 16, 0LL);
      }
      CoTaskMemFree(pv);
      goto LABEL_17;
    }
    Focus = GetFocus();
    v14 = IsChild(*((HWND *)this + 9), Focus);
    v36 = v14;
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 13), 1);
    *((_QWORD *)this + 16) = 0LL;
    SafeRelease<IShellView>((__int64 *)this + 32);
    v15 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = v15;
    v16 = CDSA_Base<MODULEENTRY>::Create();
    v17 = v39;
    if ( v16 )
    {
      UIFile = DirectUI::DUIXmlParser::CreateElement(
                 v39,
                 L"main",
                 *((struct DirectUI::Element **)this + 13),
                 0LL,
                 0LL,
                 &v39);
      if ( UIFile >= 0 )
      {
        v18 = (DirectUI::Element *)*((_QWORD *)this + 13);
        v19 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(v18, v19);
        if ( Descendent )
        {
          v21 = DirectUI::DUIXmlParser::CreateElement(v17, L"FolderLayout", Descendent, 0LL, 0LL, &v39);
        }
        else
        {
          v30 = (DirectUI::Element *)*((_QWORD *)this + 13);
          v31 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(v30, v31);
          if ( Descendent )
          {
LABEL_34:
            if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
              && (int)HrLoadString(v22, 0x955Au, v44, v23) >= 0
              && (int)DirectUI::Element::SetAccName(Descendent, v44) >= 0
              && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
            {
              DirectUI::Element::SetAccessible(Descendent, 1);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(v17, L"ViewLayout", ListviewHostElement, 0LL, 0LL, &v39) >= 0 )
            {
              DirectUI::Element::SetID(ListviewHostElement, L"ViewLayoutContainer");
            }
            DUI_WalkIUnknownElements(
              Descendent,
              (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            DUI_WalkIUnknownElements(
              *((struct DirectUI::Element **)this + 13),
              (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            v14 = v36;
            goto LABEL_43;
          }
          v21 = -2147467259;
        }
        if ( v21 >= 0 )
          goto LABEL_34;
      }
    }
    else
    {
      UIFile = -2147467259;
    }
LABEL_43:
    v25 = (struct _DSA *)*((_QWORD *)this + 27);
    if ( v25 )
    {
      g_pfn_DSA_DestroyCallback(v25, CDUIViewFrame::_ModuleEntryClearCB, 0LL);
      *((_QWORD *)this + 27) = 0LL;
    }
    *((_DWORD *)this + 34) = 1;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))v40->lpVtbl->QueryInterface)(
           v40,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           v43) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)v43[0] + 24LL))(v43[0], (char *)this + 136);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v43[0] + 16LL))(v43[0]);
    }
    *((_DWORD *)this + 35) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v26 = *((_QWORD *)this + 14);
    if ( v26 )
    {
      v27 = *((_QWORD *)this + 38);
      if ( !v27 )
        v27 = *((_QWORD *)this - 1);
      CDUIViewFrame::SetShellView(this, v26, *((_QWORD *)this + 15), v27, 0);
    }
    *((_DWORD *)this + 72) = 1;
    if ( v14 && IsChild(*((HWND *)this + 9), Focus) )
      SetFocus(Focus);
    DirectUI::DUIXmlParser::Destroy(v17);
    v4 = 0;
    goto LABEL_53;
  }
LABEL_18:
  if ( *((_DWORD *)this + 70) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v5, &Shell32_DUIFrame_SendContentsChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 73) = 1;
  }
  else if ( *((_DWORD *)this + 71) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v5, &Shell32_DUIFrame_SendFolderChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendFolderChangedToUnknown,
      0LL);
  }
  *((_QWORD *)this + 35) = 0LL;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v41);
  SendMessageW(*((HWND *)this + 9), 0xBu, 1uLL, 0LL);
  if ( !v4 )
    EnableAnimations();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v9, &ExplorerTemplates_ChangeNotify_Stop);
  *((_DWORD *)this + 78) = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v41);
  return (unsigned int)UIFile;
}

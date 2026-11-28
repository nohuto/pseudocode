/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698B5E10 (-Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AAEXXZ @ 0x698B5F93 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QAEHH@Z @ 0x698B08AB (-Create@-$CDSA_Base@UMODULEENTRY@@@@QAEHH@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AAEXPAUIElementClassProvider@@@Z @ 0x698B4B80 (-_SetElementProvider@CDUIViewFrame@@AAEXPAUIElementClassProvider@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AAEX_N@Z @ 0x698B684F (-_ProfferToBrowser@CDUIViewFrame@@AAEX_N@Z.c)
 *     ?_IsNewLayout@CDUIViewFrame@@AAEHPBGPAI@Z @ 0x698B8179 (-_IsNewLayout@CDUIViewFrame@@AAEHPBGPAI@Z.c)
 *     ?_GetUIFile@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAGPA_N@Z @ 0x698B847A (-_GetUIFile@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAGPA_N@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AAEXXZ @ 0x698B89A9 (-_UpdateInitialStates@CDUIViewFrame@@AAEXXZ.c)
 *     ?SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x698B91C0 (-SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AAEXXZ @ 0x698BACE6 (-_DetachElementTree@CDUIViewFrame@@AAEXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AAEJW4VIEWREASONTOACTIVATE@@@Z @ 0x698E3A63 (-_PerformPendingActivate@CDUIViewFrame@@AAEJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?HrLoadString@@YGJPAUHINSTANCE__@@IPAGH@Z @ 0x698E4BB0 (-HrLoadString@@YGJPAUHINSTANCE__@@IPAGH@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AAEPAVElement@DirectUI@@XZ @ 0x698EEE07 (-_GetListviewHostElement@CDUIViewFrame@@AAEPAVElement@DirectUI@@XZ.c)
 *     ?DUI_CreateParserFromString@@YGJPBGW4DUI_PARSER_LOAD_FLAGS@@P6GX00HPAX@ZPAPAVDUIXmlParser@DirectUI@@@Z @ 0x698EF82B (-DUI_CreateParserFromString@@YGJPBGW4DUI_PARSER_LOAD_FLAGS@@P6GX00HPAX@ZPAPAVDUIXmlParser@Direct.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDUIViewFrame::SetLayoutDefinition(CDUIViewFrame *this, struct IFrameLayoutDefinition *a2)
{
  int v3; // ecx
  int v4; // esi
  _DWORD *v5; // eax
  int v6; // ecx
  CDUIViewFrame *v7; // ebx
  int v8; // eax
  DirectUI::Element *v9; // esi
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // esi
  int v12; // eax
  DirectUI::Element *v13; // esi
  unsigned __int16 v14; // ax
  unsigned int v15; // ecx
  struct DirectUI::Element *ListviewHostElement; // eax
  struct _DSA *v17; // eax
  struct IUnknown *v18; // ecx
  int v19; // eax
  struct IElementClassProvider *v20; // ecx
  int v21; // eax
  IUnknown *v22; // eax
  int v23; // ecx
  LPARAM v24; // [esp+0h] [ebp-F8h]
  LPARAM v25; // [esp+0h] [ebp-F8h]
  void (__stdcall *v26)(struct IUnknown *, int); // [esp+0h] [ebp-F8h]
  int v27; // [esp+4h] [ebp-F4h]
  HWND hWnd; // [esp+10h] [ebp-E8h]
  BOOL v29; // [esp+14h] [ebp-E4h]
  DirectUI::Element *v30; // [esp+18h] [ebp-E0h]
  LPVOID pv; // [esp+1Ch] [ebp-DCh] BYREF
  int v32; // [esp+20h] [ebp-D8h]
  HRESULT UIFile; // [esp+24h] [ebp-D4h]
  bool v34; // [esp+2Ah] [ebp-CEh] BYREF
  char v35; // [esp+2Bh] [ebp-CDh]
  struct DirectUI::Element *v36; // [esp+2Ch] [ebp-CCh] BYREF
  struct IUnknown *v37; // [esp+30h] [ebp-C8h] BYREF
  void *v38; // [esp+34h] [ebp-C4h] BYREF
  struct IElementClassProvider *v39; // [esp+38h] [ebp-C0h] BYREF
  void *ppvOut; // [esp+3Ch] [ebp-BCh] BYREF
  DirectUI::Element *v41; // [esp+40h] [ebp-B8h]
  unsigned int v42; // [esp+44h] [ebp-B4h] BYREF
  _BYTE v43[16]; // [esp+48h] [ebp-B0h] BYREF
  _BYTE v44[16]; // [esp+58h] [ebp-A0h] BYREF
  struct HINSTANCE__ v45; // [esp+68h] [ebp-90h] BYREF
  int v46; // [esp+F4h] [ebp-4h]

  if ( *((_DWORD *)this + 49) )
    return -2147467259;
  *((_DWORD *)this + 49) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(1, 1, v44);
  v35 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 9), 0xBu, 0LL, v24);
  v41 = (DirectUI::Element *)*((_DWORD *)this + 13);
  v42 = 0;
  DirectUI::Element::StartDefer(v41, &v42);
  v46 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, struct IFrameLayoutDefinition *, struct IUnknown **))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &v37);
  if ( v4 >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((IUnknown **)this - 2, (int)this, v37, (unsigned __int16 **)&pv, &v34);
    if ( UIFile < 0 )
    {
LABEL_63:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v37->Release)(v37->Release, v37);
      v4 = UIFile;
      goto LABEL_64;
    }
    v32 = 0;
    if ( !CDUIViewFrame::_IsNewLayout(
            (CDUIViewFrame *)((char *)this - 8),
            (const unsigned __int16 *)pv,
            (unsigned int *)&v38)
      || (*((_BYTE *)this + 188) & 1) != 0 )
    {
      if ( *((_DWORD *)this + 14) && !*((_DWORD *)this + 45) )
      {
        v21 = *((_DWORD *)this + 48);
        v32 = 1;
        if ( !v21 )
          v21 = *((_DWORD *)this - 1);
        CDUIViewFrame::SetShellView(this, *((_DWORD *)this + 14), *((_DWORD *)this + 15), v21, 0);
      }
      v7 = (CDUIViewFrame *)((char *)this - 8);
      *((_DWORD *)this + 45) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 8));
      goto LABEL_50;
    }
    v39 = 0;
    *((_DWORD *)this + 42) = v38;
    v5 = *(_DWORD **)a2;
    v32 = 1;
    if ( ((int (__thiscall *)(_DWORD, struct IFrameLayoutDefinition *, GUID *, struct IElementClassProvider **))*v5)(
           *v5,
           a2,
           &_GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0,
           &v39) >= 0 )
      (*(void (__thiscall **)(_DWORD, struct IElementClassProvider *))(*(_DWORD *)v39 + 12))(
        *(_DWORD *)(*(_DWORD *)v39 + 12),
        v39);
    UIFile = DUI_CreateParserFromString(pv, v6, &ppvOut);
    if ( UIFile < 0 )
    {
      v7 = (CDUIViewFrame *)((char *)this - 8);
LABEL_42:
      CDUIViewFrame::_SetElementProvider(v7, (IUnknown *)v39);
      v20 = v39;
      v39 = 0;
      if ( v20 )
        (*(void (__thiscall **)(_DWORD, struct IElementClassProvider *))(*(_DWORD *)v20 + 8))(
          *(_DWORD *)(*(_DWORD *)v20 + 8),
          v20);
LABEL_50:
      if ( UIFile >= 0 )
      {
        if ( v34 )
        {
          EnableAnimations();
          v35 = 1;
        }
        if ( v32 )
        {
          ppvOut = 0;
          v22 = (IUnknown *)*((_DWORD *)this + 48);
          if ( !v22 )
            v22 = (IUnknown *)*((_DWORD *)this - 1);
          if ( IUnknown_QueryService(v22, &IID_ITrackEvents, &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
            (*(void (__thiscall **)(_DWORD, void *, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)ppvOut + 12))(
              *(_DWORD *)(*(_DWORD *)ppvOut + 12),
              ppvOut,
              L"InitializeFrameElements",
              0,
              0);
          DUI_WalkIUnknownElements(0, (void (__stdcall *)(struct IUnknown *, int))v25, SHIDWORD(v25));
          if ( ppvOut )
          {
            (*(void (__thiscall **)(_DWORD, void *, const wchar_t *, _DWORD, int))(*(_DWORD *)ppvOut + 12))(
              *(_DWORD *)(*(_DWORD *)ppvOut + 12),
              ppvOut,
              L"InitializeFrameElements",
              0,
              1);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
          }
        }
        if ( *((_DWORD *)this + 29) )
          CDUIViewFrame::_PerformPendingActivate(v7, 0);
      }
      CoTaskMemFree(pv);
      goto LABEL_63;
    }
    hWnd = GetFocus();
    v7 = (CDUIViewFrame *)((char *)this - 8);
    v29 = IsChild(*((HWND *)this + 9), hWnd);
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 8));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 13), 1);
    *((_DWORD *)this + 16) = 0;
    SafeRelease<IPropertyBag>((char *)this + 152);
    v8 = *((_DWORD *)this + 32);
    *((_DWORD *)this + 32) = 0;
    *((_DWORD *)this + 33) = v8;
    if ( !CDSA_Base<MODULEENTRY>::Create((HDSA *)this + 32, (int)this + 128) )
    {
      UIFile = -2147467259;
LABEL_29:
      v17 = (struct _DSA *)*((_DWORD *)this + 33);
      if ( v17 )
      {
        DSA_DestroyCallback(v17, CDUIViewFrame::_ModuleEntryClearCB, 0);
        *((_DWORD *)this + 33) = 0;
      }
      v18 = v37;
      *((_DWORD *)this + 17) = 1;
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))v18->QueryInterface)(
             v18->QueryInterface,
             v18,
             &_GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
             &v38) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)v38 + 12))(
          *(_DWORD *)(*(_DWORD *)v38 + 12),
          v38,
          (char *)this + 68);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v38 + 8))(*(_DWORD *)(*(_DWORD *)v38 + 8), v38);
      }
      *((_DWORD *)this + 18) = 1;
      CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 8), 1);
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 8));
      if ( *((_DWORD *)this + 14) )
      {
        v19 = *((_DWORD *)this + 48);
        if ( !v19 )
          v19 = *((_DWORD *)this - 1);
        CDUIViewFrame::SetShellView(this, *((_DWORD *)this + 14), *((_DWORD *)this + 15), v19, 0);
      }
      *((_DWORD *)this + 45) = 1;
      if ( v29 && IsChild(*((HWND *)this + 9), hWnd) )
        SetFocus(hWnd);
      DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)ppvOut);
      goto LABEL_42;
    }
    UIFile = DirectUI::DUIXmlParser::CreateElement(
               (DirectUI::DUIXmlParser *)ppvOut,
               L"main",
               *((struct DirectUI::Element **)this + 13),
               0,
               0,
               &v36);
    if ( UIFile < 0 )
      goto LABEL_29;
    v9 = (DirectUI::Element *)*((_DWORD *)this + 13);
    v10 = StrToID(L"FolderLayoutContainer");
    Descendent = DirectUI::Element::FindDescendent(v9, v10);
    if ( Descendent )
    {
      v12 = DirectUI::DUIXmlParser::CreateElement(
              (DirectUI::DUIXmlParser *)ppvOut,
              L"FolderLayout",
              Descendent,
              0,
              0,
              &v36);
    }
    else
    {
      v13 = (DirectUI::Element *)*((_DWORD *)this + 13);
      v14 = StrToID(L"FolderLayoutContainerForce");
      Descendent = DirectUI::Element::FindDescendent(v13, v14);
      if ( Descendent )
        goto LABEL_20;
      v12 = -2147467259;
    }
    if ( v12 < 0 )
      goto LABEL_29;
LABEL_20:
    if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
      && HrLoadString(&v45, v15, (unsigned __int16 *)v25, SHIDWORD(v25)) >= 0
      && (int)DirectUI::Element::SetAccName(Descendent, (const unsigned __int16 *)&v45) >= 0
      && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
    {
      DirectUI::Element::SetAccessible(Descendent, 1);
    }
    ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 8));
    v30 = ListviewHostElement;
    if ( ListviewHostElement
      && (int)DirectUI::DUIXmlParser::CreateElement(
                (DirectUI::DUIXmlParser *)ppvOut,
                L"ViewLayout",
                ListviewHostElement,
                0,
                0,
                &v36) >= 0 )
    {
      DirectUI::Element::SetID(v30, L"ViewLayoutContainer");
    }
    DUI_WalkIUnknownElements((IUnknown *)this - 2, (void (__stdcall *)(struct IUnknown *, int))v25, SHIDWORD(v25));
    DUI_WalkIUnknownElements((IUnknown *)this - 2, v26, v27);
    goto LABEL_29;
  }
LABEL_64:
  if ( *((_DWORD *)this + 43) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v3, 1, v44);
    DUI_WalkIUnknownElements(0, (void (__stdcall *)(struct IUnknown *, int))v25, SHIDWORD(v25));
    *((_DWORD *)this + 46) = 1;
  }
  else if ( *((_DWORD *)this + 44) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v3, 1, v44);
    DUI_WalkIUnknownElements(0, (void (__stdcall *)(struct IUnknown *, int))v25, SHIDWORD(v25));
  }
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  if ( v42 )
  {
    DirectUI::Element::EndDefer(v41, v42);
    v42 = 0;
  }
  SendMessageW(*((HWND *)this + 9), 0xBu, 1uLL, v25);
  if ( !v35 )
    EnableAnimations();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v23, 1, v43);
  *((_DWORD *)this + 49) = 0;
  v46 = 1;
  if ( v42 )
    DirectUI::Element::EndDefer(v41, v42);
  return v4;
}

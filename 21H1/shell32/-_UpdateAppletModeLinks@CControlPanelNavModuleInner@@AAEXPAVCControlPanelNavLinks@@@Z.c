/*
 * XREFs of ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z @ 0x69B36091
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ @ 0x69A0C6E0 (-LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UAGJPBG@Z @ 0x69B353D0 (-Notify@CControlPanelNavModuleInner@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z @ 0x698C52A1 (-DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??_GCControlPanelNavLinkCommand@@QAEPAXI@Z @ 0x69B351CC (--_GCControlPanelNavLinkCommand@@QAEPAXI@Z.c)
 *     ?SetNavTaskCommand@CControlPanelLink@@QAEXPAVCControlPanelNavLinkCommand@@@Z @ 0x69B35716 (-SetNavTaskCommand@CControlPanelLink@@QAEXPAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AAEJ_N@Z @ 0x69B35741 (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AAEJ_N@Z.c)
 *     ?CanInvoke@CControlPanelNavLinkCommand@@QAE_NPAUIOpenControlPanel@@@Z @ 0x69CF2391 (-CanInvoke@CControlPanelNavLinkCommand@@QAE_NPAUIOpenControlPanel@@@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QAEPAV1@XZ @ 0x69CF24A6 (-Copy@CControlPanelNavLinkCommand@@QAEPAV1@XZ.c)
 */

void __thiscall CControlPanelNavModuleInner::_UpdateAppletModeLinks(
        DirectUI::Element **this,
        struct CControlPanelNavLinks *a2)
{
  DirectUI::Element **v2; // edi
  struct CControlPanelNavLinks *v3; // ebx
  int v4; // esi
  int *v5; // eax
  int v6; // ecx
  int v7; // eax
  char *Ptr; // eax
  char *v9; // ebx
  CControlPanelNavLinkCommand *v10; // eax
  struct IOpenControlPanel *v11; // ecx
  DirectUI::Element *v12; // ecx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // edi
  const unsigned __int16 *v15; // eax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // edi
  HICON v18; // esi
  DirectUI::Element *v19; // ecx
  LPUNKNOWN v20; // edx
  INT_PTR v21; // [esp-4h] [ebp-4Ch]
  int v22; // [esp+14h] [ebp-34h]
  int v23; // [esp+18h] [ebp-30h]
  CControlPanelNavLinkCommand *v25; // [esp+20h] [ebp-28h]
  char v26; // [esp+27h] [ebp-21h]
  LPUNKNOWN pUnkOuter; // [esp+28h] [ebp-20h] BYREF
  struct DirectUI::Element *v28; // [esp+2Ch] [ebp-1Ch] BYREF
  DirectUI::Element **v29; // [esp+30h] [ebp-18h]
  unsigned int v30[4]; // [esp+34h] [ebp-14h] BYREF
  int v31; // [esp+44h] [ebp-4h]

  v2 = this;
  v3 = a2;
  v4 = 0;
  v29 = this;
  v30[0] = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, v30);
  v31 = 0;
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)v2, 0);
  DirectUI::Element::DestroyAll(v2[51], 1);
  DirectUI::Element::DestroyAll(v2[53], 1);
  pUnkOuter = 0;
  v5 = (int *)*((_DWORD *)a2 + 1);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  v7 = 0;
  v22 = v6;
  v23 = 0;
  if ( v6 > 0 )
  {
    while ( 1 )
    {
      if ( v4 < 0 )
        goto LABEL_43;
      LODWORD(v21) = v7;
      Ptr = (char *)DPA_GetPtr(*((HDPA *)v3 + 1), v21);
      v9 = Ptr;
      if ( !Ptr
        || (v4 = 0, v10 = CControlPanelNavLinkCommand::Copy((CControlPanelNavLinkCommand *)(Ptr + 16)), (v25 = v10) == 0) )
      {
        v4 = -2147467259;
        goto LABEL_42;
      }
      v11 = (struct IOpenControlPanel *)pUnkOuter;
      if ( !pUnkOuter )
      {
        CoCreateInstance(
          &CLSID_OpenControlPanel,
          0,
          1u,
          &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
          (LPVOID *)&pUnkOuter);
        v11 = (struct IOpenControlPanel *)pUnkOuter;
        v10 = v25;
      }
      if ( CControlPanelNavLinkCommand::CanInvoke(v10, v11) )
      {
        v28 = 0;
        v4 = DirectUI::DUIXmlParser::CreateElement(v2[55], L"NavPanelTaskLink", 0, 0, 0, &v28);
        if ( v4 >= 0 )
          break;
      }
LABEL_11:
      CControlPanelNavLinkCommand::`scalar deleting destructor'(v25, (unsigned int)v12);
LABEL_42:
      v3 = a2;
      v7 = v23 + 1;
      v23 = v7;
      if ( v7 >= v22 )
        goto LABEL_43;
    }
    v13 = StrToID(L"LinkText");
    Descendent = DirectUI::Element::FindDescendent(v28, v13);
    if ( !Descendent )
      goto LABEL_27;
    if ( *((_BYTE *)this + 179) )
      *((_BYTE *)v25 + 16) = 1;
    CControlPanelLink::SetNavTaskCommand(Descendent, v25);
    *((_DWORD *)Descendent + 35) = 5;
    v4 = DirectUI::Element::SetContentString(Descendent, *((const unsigned __int16 **)v9 + 1));
    if ( v4 < 0 )
      goto LABEL_27;
    v15 = (const unsigned __int16 *)*((_DWORD *)v9 + 2);
    if ( !v15 )
      v15 = (const unsigned __int16 *)*((_DWORD *)v9 + 1);
    v4 = DirectUI::Element::SetAccDesc(Descendent, v15);
    if ( v4 < 0 )
      goto LABEL_27;
    v26 = v9[48];
    if ( v26 )
    {
      DirectUI::Element::SetEnabled(Descendent, 0);
      DirectUI::Element::SetClass(Descendent, L"selected_link");
      DirectUI::Element::SetAccRole(Descendent, 41);
    }
    v16 = StrToID(L"LinkIcon");
    v17 = DirectUI::Element::FindDescendent(v28, v16);
    v18 = CopyIcon(*((HICON *)v9 + 3));
    if ( v18 )
    {
      if ( v26 )
      {
        DirectUI::Element::SetEnabled(v17, 0);
        DirectUI::Element::SetAccRole(v17, 40);
      }
      else
      {
        CControlPanelLink::SetNavTaskCommand(v17, v25);
        *((_DWORD *)v17 + 35) = 5;
        DirectUI::Element::SetActive(v17, 1);
      }
      v4 = DUI_SetElementIcon(v17, v18, 0);
      if ( v4 < 0 )
        goto LABEL_27;
    }
    else
    {
      if ( !v26 )
        goto LABEL_34;
      DirectUI::Element::SetClass(v17, L"DisabledLink_Dot");
    }
    DirectUI::Element::SetVisible(v17, 1);
LABEL_34:
    if ( *(_DWORD *)v9 )
      v19 = this[53];
    else
      v19 = this[51];
    v4 = DirectUI::Element::Add(v19, v28);
    if ( v4 >= 0 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0z_EtwEventWriteTransfer(*((const unsigned __int16 **)v9 + 1));
      v12 = 0;
      v28 = 0;
      goto LABEL_28;
    }
LABEL_27:
    v12 = v28;
LABEL_28:
    if ( v12 )
      DirectUI::Element::Destroy(v12, 1);
    v2 = this;
    goto LABEL_11;
  }
LABEL_43:
  v20 = pUnkOuter;
  pUnkOuter = 0;
  if ( v20 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPUNKNOWN))v20->Release)(v20->Release, v20);
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)v2, 1);
  v31 = 1;
  if ( v30[0] )
    DirectUI::Element::EndDefer((DirectUI::Element *)v29, v30[0]);
}

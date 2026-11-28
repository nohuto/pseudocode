/*
 * XREFs of ?OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z @ 0x103786F5
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@UAEXXZ @ 0x10377F10 (-DoInvoke@-$InvokeHelper@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@UAEXXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?GuidRepA@@YGPADABU_GUID@@@Z @ 0x10369057 (-GuidRepA@@YGPADABU_GUID@@@Z.c)
 *     ??$element_cast@VPreviousShareLink@@@@YGPAVPreviousShareLink@@PAVElement@DirectUI@@@Z @ 0x103771C8 (--$element_cast@VPreviousShareLink@@@@YGPAVPreviousShareLink@@PAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z @ 0x103771E4 (--$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0PAK@Z @ 0x1037973D (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0PAK@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IAEPAVElement@DirectUI@@ABU_GUID@@PAPAV23@@Z @ 0x10379977 (-_FindRunningShareTile@FlowUIBase@@IAEPAVElement@DirectUI@@ABU_GUID@@PAPAV23@@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IAEJXZ @ 0x10379BB3 (-_OnEntryCountChanged@FlowUIBase@@IAEJXZ.c)
 *     _WPP_SF_s@20 @ 0x1037A0EC (_WPP_SF_s@20_ea_1037A0EC.c)
 *     ?SetTextToDone@ProgressTile@@QAEJXZ @ 0x1037B457 (-SetTextToDone@ProgressTile@@QAEJXZ.c)
 *     ?StartDelayedAction@ProgressTile@@QAEJXZ @ 0x1037B645 (-StartDelayedAction@ProgressTile@@QAEJXZ.c)
 */

int __thiscall FlowUIBase::OnEntryRemoved(FlowUIBase *this, struct _GUID *a2)
{
  char *v3; // eax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v6; // esi
  struct DirectUI::Element *RunningShareTile; // eax
  ProgressTile *v8; // eax
  ProgressTile *v9; // edi
  int v10; // ecx
  const struct tagSIZE *Extent; // esi
  struct DirectUI::Element *v12; // esi
  int v13; // ecx
  DirectUI::Value *v14; // ecx
  const struct _GUID *v16; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v17; // [esp+4h] [ebp-28h]
  int v18; // [esp+Ch] [ebp-20h] BYREF
  struct DirectUI::Value *v19; // [esp+10h] [ebp-1Ch] BYREF
  struct DirectUI::Element *v20; // [esp+14h] [ebp-18h] BYREF
  _BYTE v21[16]; // [esp+18h] [ebp-14h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v3 = GuidRepA((unsigned __int16 *)a2);
    WPP_SF_s(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), v3);
  }
  if ( *((_DWORD *)this + 45) == 1 )
  {
    v4 = StrToID(L"ePreviousShareLink");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    v6 = (DirectUI::Element *)element_cast<PreviousShareLink>(Descendent);
    if ( IsEqualGUID(v16, v17) )
    {
      DirectUI::Element::SetLayoutPos(v6, -3);
      DirectUI::Element::SetVisible(v6, 0);
      goto LABEL_21;
    }
  }
  v20 = 0;
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, a2, &v20);
  v8 = (ProgressTile *)element_cast<ProgressTile>(RunningShareTile);
  v9 = v8;
  if ( !v8 )
    goto LABEL_21;
  v10 = *((_DWORD *)this + 60) - 1;
  *((_DWORD *)this + 60) = v10;
  if ( *((_DWORD *)v8 + 81) )
    --*((_DWORD *)this + 61);
  if ( !v10 )
    goto LABEL_20;
  if ( !*((_DWORD *)v8 + 81) )
  {
    if ( ProgressTile::SetTextToDone(v8) >= 0 && ProgressTile::StartDelayedAction(v9) >= 0 )
      goto LABEL_21;
LABEL_20:
    DirectUI::Element::Destroy(v9, 1);
    goto LABEL_21;
  }
  v19 = 0;
  Extent = DirectUI::Element::GetExtent(v8, &v19);
  DirectUI::Element::SetWidth(v9, Extent->cx);
  DirectUI::Element::SetHeight(v9, Extent->cy);
  v12 = v20;
  v18 = 0;
  if ( DirectUI::DuiPVLTrigger::TriggerCollapse((DirectUI::DuiPVLTrigger *)&v18, v20, v9, (unsigned int *)this + 65) < 0 )
  {
    DirectUI::Element::Destroy(v9, 1);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Share_RunningShareEntry_Collapse,
        v13,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v21);
  }
  (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v12 + 84))(v20);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v18);
  v14 = v19;
  if ( v19 )
  {
    v19 = 0;
    DirectUI::Value::Release(v14);
  }
LABEL_21:
  FlowUIBase::_OnEntryCountChanged(this);
  return 0;
}

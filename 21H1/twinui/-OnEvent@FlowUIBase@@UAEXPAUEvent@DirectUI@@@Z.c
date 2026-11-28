/*
 * XREFs of ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0
 * Callers:
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DevicesUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x10402990 (-OnEvent@DevicesUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UAEXPAUEvent@DirectUI@@@Z @ 0x10405760 (-OnEvent@DeviceHierarchy@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ??$IsClassOf@VPreviousShareLink@@@@YGHPAVElement@DirectUI@@@Z @ 0x10376E22 (--$IsClassOf@VPreviousShareLink@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ??$IsClassOf@VProgressTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x10376E4E (--$IsClassOf@VProgressTile@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VPreviousShareLink@@@@YGPAVPreviousShareLink@@PAVElement@DirectUI@@@Z @ 0x103771C8 (--$element_cast@VPreviousShareLink@@@@YGPAVPreviousShareLink@@PAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z @ 0x103771E4 (--$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0PAK@Z @ 0x1037973D (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0PAK@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AAEXABURUNNING_SHARE_INFO@@@Z @ 0x103797A7 (-_ActivateRunningShare@FlowUIBase@@AAEXABURUNNING_SHARE_INFO@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IAEPAVElement@DirectUI@@ABU_GUID@@PAPAV23@@Z @ 0x10379977 (-_FindRunningShareTile@FlowUIBase@@IAEPAVElement@DirectUI@@ABU_GUID@@PAPAV23@@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z @ 0x10379E45 (-_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QAEJXZ @ 0x1037B4A4 (-ShowError@ProgressTile@@QAEJXZ.c)
 */

void __thiscall FlowUIBase::OnEvent(FlowUIBase *this, struct DirectUI::Event *a2)
{
  _DWORD *v3; // esi
  int v4; // ecx
  BOOL v5; // eax
  void *v6; // ecx
  _DWORD *v7; // eax
  void *v8; // ecx
  ProgressTile *v9; // eax
  const struct RUNNING_SHARE_INFO *v10; // eax
  BOOL v11; // eax
  DirectUI::Element *v12; // ecx
  unsigned __int16 ID; // si
  void *v14; // eax
  void *v15; // ecx
  const struct _GUID *v16; // eax
  struct DirectUI::Element *RunningShareTile; // eax
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // eax
  struct DirectUI::Element *v20; // esi
  struct DirectUI::Element *v21; // [esp+Ch] [ebp-20h]
  struct DirectUI::Element *v22; // [esp+10h] [ebp-1Ch] BYREF
  int v23; // [esp+14h] [ebp-18h] BYREF
  _BYTE v24[16]; // [esp+18h] [ebp-14h] BYREF

  v23 = DirectUI::PVLAnimation::TriggeredAnimationComplete;
  v3 = (_DWORD *)((char *)a2 + 4);
  if ( operator==((_DWORD *)a2 + 1, &v23) && *((_DWORD *)a2 + 3) == 4 )
  {
    if ( *((_DWORD *)a2 + 6) != *((_DWORD *)this + 65) )
      goto LABEL_30;
    *((_DWORD *)this + 65) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Share_RunningShareEntry_Collapse,
        v4,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v24);
    goto LABEL_29;
  }
  if ( *v3 == FlowUIBase::SetFocus )
  {
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    goto LABEL_30;
  }
  v23 = DirectUI::TouchButton::Click;
  if ( operator==(v3, &v23) )
  {
    v5 = IsClassOf<ProgressTile>(*(void **)a2);
    v6 = *(void **)a2;
    if ( v5 )
    {
      v7 = element_cast<ProgressTile>(v6);
      v8 = *(void **)a2;
      if ( v7[81] )
      {
        v9 = (ProgressTile *)element_cast<ProgressTile>(v8);
        ProgressTile::ShowError(v9);
        goto LABEL_29;
      }
      v10 = (const struct RUNNING_SHARE_INFO *)((char *)element_cast<ProgressTile>(v8) + 272);
    }
    else
    {
      v11 = IsClassOf<PreviousShareLink>(v6);
      v12 = *(DirectUI::Element **)a2;
      if ( !v11 )
      {
        ID = DirectUI::Element::GetID(v12);
        if ( ID != (unsigned __int16)StrToID(L"eProgressLink") && ID != (unsigned __int16)StrToID(L"eMoreInfoLink") )
          goto LABEL_30;
        (*(void (__thiscall **)(FlowUIBase *, _DWORD, GUID *))(*(_DWORD *)this + 192))(this, 0, &GUID_NULL);
        WinSqmIncrementDWORD(0, 8954, 1);
        goto LABEL_29;
      }
      v10 = (const struct RUNNING_SHARE_INFO *)((char *)element_cast<PreviousShareLink>(v12) + 256);
    }
    FlowUIBase::_ActivateRunningShare(this, v10);
    goto LABEL_29;
  }
  if ( *v3 == ProgressTile::Canceled )
  {
    v14 = element_cast<ProgressTile>(*(void **)a2);
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 36) + 32))(
      *(_DWORD *)(**((_DWORD **)this + 36) + 32),
      *((_DWORD *)this + 36),
      (int)v14 + 272);
    goto LABEL_29;
  }
  if ( *v3 != ProgressTile::PerformDelayedAction )
    goto LABEL_30;
  v15 = *(void **)a2;
  v22 = 0;
  v16 = (const struct _GUID *)element_cast<ProgressTile>(v15);
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, v16 + 17, &v22);
  v21 = (struct DirectUI::Element *)element_cast<ProgressTile>(RunningShareTile);
  if ( v21 )
  {
    v18 = StrToID(L"RunningSharesUI");
    Descendent = DirectUI::Element::FindDescendent(this, v18);
    v23 = 0;
    if ( DirectUI::Element::GetLayoutPos(Descendent) == -3 )
    {
      v20 = v22;
    }
    else
    {
      v20 = v22;
      if ( DirectUI::DuiPVLTrigger::TriggerCollapse((DirectUI::DuiPVLTrigger *)&v23, v22, v21, 0) >= 0 )
      {
LABEL_28:
        (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v20 + 84))(v22);
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v23);
        goto LABEL_29;
      }
    }
    DirectUI::Element::SetLayoutPos(v21, -3);
    goto LABEL_28;
  }
LABEL_29:
  *((_BYTE *)a2 + 8) = 1;
LABEL_30:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}

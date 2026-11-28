/*
 * XREFs of ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x18038BF08
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180389DBC (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x18038A060 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x18038A378 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008CD5C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x180377FD8 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x18038B9A0 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 */

__int64 __fastcall FlowUIBase::_OnEntryCountChanged(FlowUIBase *this)
{
  DirectUI::Element *v2; // rbx
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rcx
  __int64 v5; // r9
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  bool v16; // si
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  __int64 v21; // r9
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  bool v29; // [rsp+30h] [rbp-18h]
  void *v30; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 99) )
  {
    if ( DirectUI::Element::GetParent(*((DirectUI::Element **)this + 48)) )
    {
      v2 = (DirectUI::Element *)*((_QWORD *)this + 48);
      Parent = DirectUI::Element::GetParent(v2);
      DirectUI::Element::Remove(Parent, v2);
    }
    v4 = (DirectUI::Element *)*((_QWORD *)this + 47);
    v30 = 0LL;
    if ( !DirectUI::Element::GetVisible(v4)
      || DirectUI::DuiPVLTrigger::TriggerCrossfade(
           &v30,
           *((struct DirectUI::Element **)this + 47),
           *((struct DirectUI::Element **)this + 48),
           v5,
           0,
           0,
           v29,
           0LL) < 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 47), 0);
    }
    v6 = StrToID(L"RunningSharesUI");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    if ( DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      DirectUI::Element::SetActive(this, 2);
      v8 = StrToID(L"eNoRunningShare");
      v9 = DirectUI::Element::FindDescendent(this, v8);
      v10 = StrToID(L"eRunningShareList");
      v11 = DirectUI::Element::FindDescendent(this, v10);
      FireContentTransition(v11, v9, 0LL);
      (*(void (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 168LL))(this);
    }
    goto LABEL_12;
  }
  v12 = StrToID(L"eNoRunningShare");
  v13 = DirectUI::Element::FindDescendent(this, v12);
  DirectUI::Element::SetLayoutPos(v13, -3);
  v14 = StrToID(L"eRunningShareList");
  v15 = DirectUI::Element::FindDescendent(this, v14);
  DirectUI::Element::SetLayoutPos(v15, -1);
  if ( *((int *)this + 100) <= 0 )
  {
    v16 = 0;
  }
  else
  {
    v16 = 1;
    if ( DirectUI::Element::GetVisible(*((DirectUI::Element **)this + 47)) )
    {
      v30 = 0LL;
      v17 = StrToID(L"eMoreInfoLink");
      v18 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 47), v17);
      v19 = StrToID(L"eProgressLink");
      v20 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 47), v19);
      DirectUI::DuiPVLTrigger::TriggerCrossfade(&v30, v20, v18, v21, 1, 0, v29, 0LL);
LABEL_12:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v30);
      return 0LL;
    }
  }
  if ( !DirectUI::Element::GetParent(*((DirectUI::Element **)this + 47)) )
  {
    v22 = StrToID(L"eLinksContainer");
    v23 = DirectUI::Element::FindDescendent(this, v22);
    DirectUI::Element::Add(v23, *((struct DirectUI::Element **)this + 47));
  }
  DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 47), 3);
  DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 47), 1);
  v24 = StrToID(L"eProgressLink");
  v25 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 47), v24);
  DirectUI::Element::SetVisible(v25, !v16);
  v26 = StrToID(L"eMoreInfoLink");
  v27 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 47), v26);
  DirectUI::Element::SetVisible(v27, v16);
  return 0LL;
}

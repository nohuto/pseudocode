/*
 * XREFs of ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x180441824
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x180441C1C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008D10C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x18038DB60 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x18043F558 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 */

void __fastcall DevicesUI::_ProjectSyncUIToState(DevicesUI *this, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 465) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x15u,
        (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
        a2);
    }
    v6 = StrToID(L"eProgressArea");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    if ( !(_BYTE)v4 || a3 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    }
    else
    {
      v8 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerCollapse(&v8, Descendent, Descendent, 0LL);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v8);
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 93) + 48LL))(*((_QWORD *)this + 93)) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x16u,
        (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
        v4);
    }
    SetDescendentLayoutPos(this, L"eSecondScreenArea", 1, v4);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x17u, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids, v4);
  }
  SetDescendentLayoutPos(this, L"eAddDevicePad", 1, v4);
}

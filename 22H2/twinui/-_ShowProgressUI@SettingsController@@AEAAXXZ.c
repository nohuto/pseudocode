/*
 * XREFs of ?_ShowProgressUI@SettingsController@@AEAAXXZ @ 0x18036A5C8
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180369830 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008CD5C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?AddProgressUI@SettingsUI@@QEAAJPEBG@Z @ 0x180367700 (-AddProgressUI@SettingsUI@@QEAAJPEBG@Z.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x1803699E0 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 */

void __fastcall SettingsController::_ShowProgressUI(SettingsController *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  DirectUI::Element *v5; // rcx
  int v6; // esi
  DirectUI::Element *v7; // [rsp+20h] [rbp-18h]
  unsigned int v8[4]; // [rsp+28h] [rbp-10h] BYREF
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 24);
  v3 = StrToID(L"eApplicationPaneProgress");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)this + 24);
    v8[0] = 0;
    v7 = v5;
    DirectUI::Element::StartDefer(v5, v8);
    v6 = SettingsUI::AddProgressUI(
           *((SettingsUI **)this + 24),
           *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 104LL));
    if ( v6 >= 0 )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 10), -3);
      DirectUI::Element::SetLayoutPos(Descendent, 1);
      DirectUI::Element::SetVisible(Descendent, 0);
    }
    if ( v8[0] )
      DirectUI::Element::EndDefer(v7, v8[0]);
    if ( v6 >= 0 )
    {
      v9 = 0LL;
      if ( DirectUI::DuiPVLTrigger::TriggerFade(&v9, Descendent, 6u, 0LL) < 0 )
        DirectUI::Element::SetVisible(Descendent, 1);
      *((_QWORD *)this + 10) = Descendent;
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v9);
    }
  }
}

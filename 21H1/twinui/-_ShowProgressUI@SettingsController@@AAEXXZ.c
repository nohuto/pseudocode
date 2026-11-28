/*
 * XREFs of ?_ShowProgressUI@SettingsController@@AAEXXZ @ 0x1036016E
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x1035F750 (-OnListenedEvent@SettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?AddProgressUI@SettingsUI@@QAEJPBG@Z @ 0x1035DEA4 (-AddProgressUI@SettingsUI@@QAEJPBG@Z.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z @ 0x1035F978 (-TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z.c)
 */

void __usercall SettingsController::_ShowProgressUI(SettingsController *this@<ecx>, const unsigned __int16 *a2@<ebx>)
{
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // esi
  DirectUI::Element *v6; // ecx
  int v7; // ebx
  DirectUI::Element *v8; // [esp+8h] [ebp-8h]
  unsigned int v9; // [esp+Ch] [ebp-4h] BYREF

  v3 = (DirectUI::Element *)*((_DWORD *)this + 25);
  v4 = StrToID(L"eApplicationPaneProgress");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  if ( Descendent )
  {
    v6 = (DirectUI::Element *)*((_DWORD *)this + 25);
    v9 = 0;
    v8 = v6;
    DirectUI::Element::StartDefer(v6, &v9);
    v7 = SettingsUI::AddProgressUI(
           *((SettingsUI **)this + 25),
           a2,
           *(const unsigned __int16 **)(*((_DWORD *)this + 9) + 52));
    if ( v7 >= 0 )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 11), -3);
      DirectUI::Element::SetLayoutPos(Descendent, 1);
      DirectUI::Element::SetVisible(Descendent, 0);
    }
    if ( v9 )
      DirectUI::Element::EndDefer(v8, v9);
    if ( v7 >= 0 )
    {
      v9 = 0;
      if ( DirectUI::DuiPVLTrigger::TriggerFade((void **)&v9, Descendent, 6u, 0) < 0 )
        DirectUI::Element::SetVisible(Descendent, 1);
      *((_DWORD *)this + 11) = Descendent;
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
    }
  }
}

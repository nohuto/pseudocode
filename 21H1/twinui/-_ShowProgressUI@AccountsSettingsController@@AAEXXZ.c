/*
 * XREFs of ?_ShowProgressUI@AccountsSettingsController@@AAEXXZ @ 0x10362E01
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x103626A0 (-OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z @ 0x1035F978 (-TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z.c)
 *     ?AddProgressUI@AccountsSettingsUI@@QAEJPBG_N@Z @ 0x10360A7D (-AddProgressUI@AccountsSettingsUI@@QAEJPBG_N@Z.c)
 */

void __usercall AccountsSettingsController::_ShowProgressUI(
        AccountsSettingsController *this@<ecx>,
        const unsigned __int16 *a2@<ebx>)
{
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // esi
  DirectUI::Element *v6; // ecx
  int v7; // ebx
  DirectUI::Element *v8; // [esp+8h] [ebp-8h]
  unsigned int v9; // [esp+Ch] [ebp-4h] BYREF

  v3 = (DirectUI::Element *)*((_DWORD *)this + 15);
  v4 = StrToID(L"eApplicationPaneProgress");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  if ( Descendent )
  {
    v6 = (DirectUI::Element *)*((_DWORD *)this + 15);
    v9 = 0;
    v8 = v6;
    DirectUI::Element::StartDefer(v6, &v9);
    v7 = AccountsSettingsUI::AddProgressUI(
           *((AccountsSettingsUI **)this + 15),
           a2,
           *(const unsigned __int16 **)(*((_DWORD *)this + 9) + 52),
           *((_BYTE *)this + 124));
    if ( v7 >= 0 )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 10), -3);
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
      *((_DWORD *)this + 10) = Descendent;
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
    }
  }
}

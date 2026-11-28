/*
 * XREFs of ?_PrintHandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403EA3
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403377 (-_HandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z @ 0x1035F978 (-TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z.c)
 */

void __thiscall DevicesUI::_PrintHandleButtonClickEvent(DevicesUI *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  void *v5; // [esp+8h] [ebp-4h] BYREF

  if ( *(_DWORD *)a2 == *((_DWORD *)this + 73) )
  {
    if ( !*((_BYTE *)this + 277) )
    {
      *((_BYTE *)this + 277) = 1;
      v3 = StrToID(L"eSeeAllPad");
      Descendent = DirectUI::Element::FindDescendent(this, v3);
      if ( Descendent )
      {
        v5 = 0;
        DirectUI::DuiPVLTrigger::TriggerFade(&v5, Descendent, 7u, (unsigned int *)this + 111);
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v5);
      }
    }
    *((_BYTE *)a2 + 8) = 1;
  }
}

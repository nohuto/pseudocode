/*
 * XREFs of ?_UpdateErrorDisplay@DevicesUI@@AAEX_N@Z @ 0x10404B4D
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z @ 0x1035F978 (-TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z.c)
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 *     ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AAEXXZ @ 0x10403696 (-_HandleUpdateErrorStringForContractMode@DevicesUI@@AAEXXZ.c)
 *     ?_ProjectUpdateErrorString@DevicesUI@@AAEXXZ @ 0x10404658 (-_ProjectUpdateErrorString@DevicesUI@@AAEXXZ.c)
 */

void __userpurge DevicesUI::_UpdateErrorDisplay(
        DirectUI::Element **this@<ecx>,
        struct DirectUI::Element *a2@<edi>,
        double a3@<st0>,
        bool a4)
{
  DWORD v5; // ebx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v8; // edi
  DirectUI::Element *v9; // ecx
  DirectUI::Element *v10; // ecx
  DirectUI::Element *v11; // edx
  unsigned int *v13; // [esp+0h] [ebp-Ch]
  void *v14; // [esp+8h] [ebp-4h] BYREF

  if ( a4 )
  {
    if ( this[68] == (DirectUI::Element *)1 || this[68] == (DirectUI::Element *)2 )
    {
      DevicesUI::_HandleUpdateErrorStringForContractMode((DevicesUI *)this);
    }
    else if ( this[68] == (DirectUI::Element *)8 )
    {
      DevicesUI::_ProjectUpdateErrorString((HINSTANCE)this);
    }
  }
  if ( *((_BYTE *)this + 282) != a4 && !*((_BYTE *)this + 281) )
  {
    *((_BYTE *)this + 282) = a4;
    v5 = timeGetTime() - (_DWORD)this[72];
    v6 = StrToID(L"eDeviceListsContainer");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
    v8 = Descendent;
    if ( a4 )
    {
      v9 = Descendent;
      if ( v5 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(this[74], -1);
        v10 = this[74];
LABEL_17:
        DirectUI::Element::SetVisible(v10, 1);
        return;
      }
      if ( v5 < 0x2DD )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(this[74], -1);
        v14 = 0;
        DirectUI::DuiPVLTrigger::TriggerFade(&v14, this[74], 6u, 0);
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v14);
        return;
      }
      v11 = this[74];
    }
    else
    {
      v9 = this[74];
      if ( v5 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos(v9, -3);
        DirectUI::Element::SetLayoutPos(v8, -1);
        v10 = v8;
        goto LABEL_17;
      }
      v11 = Descendent;
    }
    FireContentTransition(v11, v9, a3, 0, a2, v13);
  }
}

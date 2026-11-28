/*
 * XREFs of ?_OnEntryCountChanged@FlowUIBase@@IAEJXZ @ 0x10379BB3
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z @ 0x10378515 (-OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z @ 0x103786F5 (-OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z @ 0x10378931 (-OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0_N111PAK@Z @ 0x1037976D (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0_N111PAK@Z.c)
 */

int __usercall FlowUIBase::_OnEntryCountChanged@<eax>(
        FlowUIBase *this@<ecx>,
        struct DirectUI::Element *a2@<esi>,
        double a3@<st0>)
{
  char v4; // bl
  DirectUI::Element *Parent; // eax
  DirectUI::Element *v6; // ecx
  bool v7; // cl
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // esi
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // eax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // eax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // eax
  bool v18; // cl
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // eax
  DirectUI::Element *v22; // ecx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // eax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // eax
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // eax
  struct DirectUI::Element *v30; // [esp-18h] [ebp-24h]
  bool v31; // [esp-14h] [ebp-20h]
  bool v32; // [esp-8h] [ebp-14h]
  DirectUI::Element *v33; // [esp-4h] [ebp-10h]
  struct DirectUI::Element *v35; // [esp-4h] [ebp-10h]
  unsigned int *v36; // [esp+0h] [ebp-Ch]
  BOOL v37; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  if ( !*((_DWORD *)this + 60) )
  {
    if ( DirectUI::Element::GetParent(*((DirectUI::Element **)this + 58)) )
    {
      v33 = (DirectUI::Element *)*((_DWORD *)this + 58);
      Parent = DirectUI::Element::GetParent(v33);
      DirectUI::Element::Remove(Parent, v33);
    }
    v6 = (DirectUI::Element *)*((_DWORD *)this + 57);
    v37 = 0;
    if ( !DirectUI::Element::GetVisible(v6)
      || DirectUI::DuiPVLTrigger::TriggerCrossfade(
           (void **)&v37,
           *((struct DirectUI::Element **)this + 57),
           *((struct DirectUI::Element **)this + 58),
           v7,
           0,
           0,
           v7,
           0) < 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 57), 0);
    }
    v8 = StrToID(L"RunningSharesUI");
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    if ( DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      DirectUI::Element::SetActive(this, 2);
      v10 = StrToID(L"eNoRunningShare");
      v11 = DirectUI::Element::FindDescendent(this, v10);
      v12 = StrToID(L"eRunningShareList");
      v13 = DirectUI::Element::FindDescendent(this, v12);
      FireContentTransition(v11, v13, a3, 0, a2, v36);
      (*(void (__thiscall **)(FlowUIBase *))(*(_DWORD *)this + 84))(this);
    }
    goto LABEL_12;
  }
  v14 = StrToID(L"eNoRunningShare");
  v15 = DirectUI::Element::FindDescendent(this, v14);
  DirectUI::Element::SetLayoutPos(v15, -3);
  v16 = StrToID(L"eRunningShareList");
  v17 = DirectUI::Element::FindDescendent(this, v16);
  DirectUI::Element::SetLayoutPos(v17, -1);
  if ( *((int *)this + 61) > 0 )
  {
    v4 = 1;
    if ( DirectUI::Element::GetVisible(*((DirectUI::Element **)this + 57)) )
    {
      v32 = v18;
      v31 = v18;
      v37 = 0;
      v19 = StrToID(L"eMoreInfoLink");
      v30 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 57), v19);
      v20 = StrToID(L"eProgressLink");
      v21 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 57), v20);
      DirectUI::DuiPVLTrigger::TriggerCrossfade((void **)&v37, v21, v30, v31, 1, 0, v32, 0);
LABEL_12:
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v37);
      return 0;
    }
  }
  v22 = (DirectUI::Element *)*((_DWORD *)this + 57);
  LOBYTE(v37) = v4;
  if ( !DirectUI::Element::GetParent(v22) )
  {
    v35 = (struct DirectUI::Element *)*((_DWORD *)this + 57);
    v23 = StrToID(L"eLinksContainer");
    v24 = DirectUI::Element::FindDescendent(this, v23);
    DirectUI::Element::Add(v24, v35);
  }
  DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 57), 3);
  DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 57), 1);
  v25 = StrToID(L"eProgressLink");
  v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 57), v25);
  DirectUI::Element::SetVisible(v26, v4 != 1);
  v27 = StrToID(L"eMoreInfoLink");
  v28 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 57), v27);
  DirectUI::Element::SetVisible(v28, v37);
  return 0;
}

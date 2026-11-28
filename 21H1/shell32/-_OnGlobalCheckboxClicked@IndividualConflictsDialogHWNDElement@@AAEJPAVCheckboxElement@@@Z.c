/*
 * XREFs of ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AAEJPAVCheckboxElement@@@Z @ 0x69C350E0
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C31630 (-OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ?SetCheckedState@CheckboxElement@@QAEJW4CHECKED_STATE@@@Z @ 0x69C2EA9A (-SetCheckedState@CheckboxElement@@QAEJW4CHECKED_STATE@@@Z.c)
 *     ElementWalkChildren__lambda_e031f549c0baa71d2bd818a1a56b1a0f___ @ 0x69C2FBD6 (ElementWalkChildren__lambda_e031f549c0baa71d2bd818a1a56b1a0f___.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C32C55 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@W4CONFLICT_ITEM.c)
 *     ?UpdateCombinedResponse@CollectedConflictTelemetry@@QAEXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C3371B (-UpdateCombinedResponse@CollectedConflictTelemetry@@QAEXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_C.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_OnGlobalCheckboxClicked(
        IndividualConflictsDialogHWNDElement *this,
        struct CheckboxElement *a2)
{
  bool v3; // zf
  int v4; // edi
  int *v5; // esi
  unsigned int v6; // edi
  int v7; // ecx
  int v8; // eax
  void *v10; // [esp+10h] [ebp-30h] BYREF
  unsigned int v11; // [esp+14h] [ebp-2Ch] BYREF
  unsigned int v12; // [esp+18h] [ebp-28h]
  struct CheckboxElement *v13; // [esp+1Ch] [ebp-24h]
  int v14; // [esp+20h] [ebp-20h]
  int v15; // [esp+24h] [ebp-1Ch] BYREF
  DirectUI::Element *v16; // [esp+28h] [ebp-18h]
  unsigned int v17[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v18; // [esp+3Ch] [ebp-4h]

  v3 = a2 == *((struct CheckboxElement **)this + 48);
  v13 = a2;
  v12 = !v3 + 1;
  v14 = ((unsigned __int8)DirectUI::Element::GetSelected(a2) == 0) + 1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      39,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v12);
  v17[0] = 0;
  v16 = this;
  DirectUI::Element::StartDefer(this, v17);
  v18 = 0;
  v4 = CheckboxElement::SetCheckedState(a2, v14);
  if ( v4 < 0 )
    goto LABEL_10;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)&v10, (int *)this + 3 * *((_DWORD *)this + 78) + 83);
  LOBYTE(v18) = 1;
  v5 = (int *)v10;
  v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v10 + 16))(
         *(_DWORD *)(*(_DWORD *)v10 + 16),
         v10,
         v12,
         v14);
  if ( v4 >= 0 )
  {
    v6 = v12;
    CollectedConflictTelemetry::UpdateCombinedResponse(*((_DWORD **)this + 75), v12, v14);
    v7 = *((_DWORD *)this + 54);
    v11 = v6;
    v12 = v14;
    ElementWalkChildren__lambda_e031f549c0baa71d2bd818a1a56b1a0f_(v7, &v11);
    v8 = *v5;
    v13 = (struct CheckboxElement *)((v13 == *((struct CheckboxElement **)this + 48)) + 1);
    v4 = (*(int (__thiscall **)(_DWORD, int *, struct CheckboxElement *, int *))(v8 + 12))(
           *(_DWORD *)(v8 + 12),
           v5,
           v13,
           &v15);
    if ( v4 >= 0 )
      v4 = IndividualConflictsDialogHWNDElement::SetGlobalItemState((int)this, *((_DWORD *)this + 78), (char)v13, v15);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  if ( v4 < 0 )
  {
LABEL_10:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        40,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v4);
  }
  v18 = 2;
  if ( v17[0] )
    DirectUI::Element::EndDefer(v16, v17[0]);
  return v4;
}

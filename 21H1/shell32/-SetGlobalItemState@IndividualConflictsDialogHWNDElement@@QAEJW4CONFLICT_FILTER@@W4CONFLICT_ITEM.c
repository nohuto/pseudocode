/*
 * XREFs of ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C32C55
 * Callers:
 *     _lambda_c6648f0d29c9d6b65d754b6132f91733_::operator() @ 0x6999E0C2 (_lambda_c6648f0d29c9d6b65d754b6132f91733_--operator().c)
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C34B3D (-_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AAEJPAVCheckboxElement@@@Z @ 0x69C350E0 (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AAEJPAVCheckboxElement@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?SetCheckedState@CheckboxElement@@QAEJW4CHECKED_STATE@@@Z @ 0x69C2EA9A (-SetCheckedState@CheckboxElement@@QAEJW4CHECKED_STATE@@@Z.c)
 *     _WPP_SF_DDD@28 @ 0x69C36C32 (_WPP_SF_DDD@28_ea_69C36C32.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::SetGlobalItemState(int this, int a2, char a3, int a4)
{
  _DWORD *v5; // eax
  int v6; // ecx
  DirectUI::Element *v7; // edi
  int v8; // esi
  DirectUI::Element *v10; // [esp+10h] [ebp-18h]
  unsigned int v11[4]; // [esp+14h] [ebp-14h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      37,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a3);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_DWORD *)(this + 312);
  if ( a2 == v6 && *(_BYTE *)(this + 316) )
  {
    if ( (a3 & 1) != 0 )
      v7 = *(DirectUI::Element **)(this + 192);
    else
      v7 = *(DirectUI::Element **)(this + 196);
    v11[0] = 0;
    v10 = (DirectUI::Element *)this;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, v11);
    v12 = 0;
    v8 = CheckboxElement::SetCheckedState(v7, a4);
    v12 = 1;
    if ( v11[0] )
      DirectUI::Element::EndDefer(v10, v11[0]);
  }
  else
  {
    v8 = 1;
    if ( v5 != &WPP_GLOBAL_Control && (v5[7] & 8) != 0 )
      WPP_SF_DDD(v5[4], v5[5], a3, v6, a2);
  }
  return v8;
}

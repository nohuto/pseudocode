/*
 * XREFs of ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileElement@@K@Z @ 0x69C34311
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@2@Z @ 0x69C32311 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KPBUINDIVIDUAL_CON.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C32702 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_I.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PAVValue@DirectUI@@@Z @ 0x69C329AA (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLI.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElement@DirectUI@@@Z @ 0x69C3418A (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElem.c)
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x69C35729 (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardNavigateEvent@DirectUI.c)
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C35921 (-_OnPageDown@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C35A17 (-_OnPageUp@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YGPAVIndividualConflictTileElement@@PAVElement@DirectUI@@@Z @ 0x69C2FD88 (--$element_cast@VIndividualConflictTileElement@@@@YGPAVIndividualConflictTileElement@@PAVElement.c)
 *     ?s_IndexInRange@IndividualConflictsDialogHWNDElement@@CG_NKKK@Z @ 0x69C36AF2 (-s_IndexInRange@IndividualConflictsDialogHWNDElement@@CG_NKKK@Z.c)
 */

struct IndividualConflictTileElement *__thiscall IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  void *v3; // ebx
  int v4; // edx
  int v5; // esi
  _DWORD *Children; // eax
  _DWORD *v7; // ecx
  DirectUI::Value *v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-24h]
  unsigned int v11; // [esp+4h] [ebp-20h]
  DirectUI::Value *v12; // [esp+10h] [ebp-14h] BYREF
  int v13; // [esp+20h] [ebp-4h]

  v3 = 0;
  if ( IndividualConflictsDialogHWNDElement::s_IndexInRange(*((_DWORD *)this + 62), v10, v11) )
  {
    v5 = a2 - v4 + 1;
  }
  else
  {
    if ( a2 != *((_DWORD *)this + 65) )
      return (struct IndividualConflictTileElement *)v3;
    v5 = *((_DWORD *)this + 67) != 1 ? *((_DWORD *)this + 62) + 1 : 0;
  }
  if ( v5 != -1 )
  {
    v12 = 0;
    v13 = 0;
    Children = (_DWORD *)DirectUI::Element::GetChildren(&v12);
    if ( Children )
    {
      v7 = Children + 1;
      if ( (*Children & 0x10000000) != 0 )
        v7 = (_DWORD *)*v7;
      v3 = element_cast<IndividualConflictTileElement>((void *)v7[v5]);
    }
    v13 = 1;
    v8 = v12;
    if ( v12 )
    {
      v12 = 0;
      DirectUI::Value::Release(v8);
    }
  }
  return (struct IndividualConflictTileElement *)v3;
}

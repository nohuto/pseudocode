/*
 * XREFs of ElementWalkChildren__lambda_e031f549c0baa71d2bd818a1a56b1a0f___ @ 0x69C2FBD6
 * Callers:
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AAEJPAVCheckboxElement@@@Z @ 0x69C350E0 (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AAEJPAVCheckboxElement@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YGPAVIndividualConflictTileElement@@PAVElement@DirectUI@@@Z @ 0x69C2FD88 (--$element_cast@VIndividualConflictTileElement@@@@YGPAVIndividualConflictTileElement@@PAVElement.c)
 *     ?SetConflictItemState@IndividualConflictTileElement@@QAEJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C3265D (-SetConflictItemState@IndividualConflictTileElement@@QAEJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_.c)
 */

void __fastcall ElementWalkChildren__lambda_e031f549c0baa71d2bd818a1a56b1a0f_(int a1, _DWORD *a2)
{
  _DWORD *Children; // edi
  unsigned int i; // esi
  _DWORD *v5; // ecx
  int v6; // eax
  DirectUI::Value *v7; // ecx
  DirectUI::Value *v8; // [esp+10h] [ebp-14h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  v8 = 0;
  v9 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(&v8);
  if ( Children )
  {
    for ( i = 0; i < (*Children & 0xFFFFFFFu); ++i )
    {
      v5 = Children + 1;
      if ( (*Children & 0x10000000) != 0 )
        v5 = (_DWORD *)*v5;
      v6 = element_cast<IndividualConflictTileElement>(v5[i]);
      IndividualConflictTileElement::SetConflictItemState(v6, *a2, a2[1]);
    }
  }
  v9 = 1;
  v7 = v8;
  if ( v8 )
  {
    v8 = 0;
    DirectUI::Value::Release(v7);
  }
}

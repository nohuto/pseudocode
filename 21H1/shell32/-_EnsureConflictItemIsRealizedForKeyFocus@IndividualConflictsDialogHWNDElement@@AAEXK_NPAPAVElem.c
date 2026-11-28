/*
 * XREFs of ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElement@DirectUI@@@Z @ 0x69C3418A
 * Callers:
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x69C35729 (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardNavigateEvent@DirectUI.c)
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C35921 (-_OnPageDown@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C35A17 (-_OnPageUp@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C34041 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileElement@@K@Z @ 0x69C34311 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileEleme.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z @ 0x69C36604 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z.c)
 *     ?s_IndexInRange@IndividualConflictsDialogHWNDElement@@CG_NKKK@Z @ 0x69C36AF2 (-s_IndexInRange@IndividualConflictsDialogHWNDElement@@CG_NKKK@Z.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        bool a3,
        struct DirectUI::Element **a4)
{
  int updated; // edi
  struct IndividualConflictTileElement *ConflictTileElement; // eax
  struct DirectUI::Element *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-28h]
  unsigned int v9; // [esp+4h] [ebp-24h]
  unsigned int v10[4]; // [esp+14h] [ebp-14h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  *a4 = 0;
  if ( IndividualConflictsDialogHWNDElement::s_IndexInRange(*((_DWORD *)this + 62), v8, v9) )
    goto LABEL_7;
  v10[0] = 0;
  DirectUI::Element::StartDefer(this, v10);
  v11 = 0;
  updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(this, a2);
  if ( updated >= 0 )
    IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile((struct DirectUI::Element **)this);
  v11 = 1;
  if ( v10[0] )
  {
    DirectUI::Element::EndDefer(this, v10[0]);
    v10[0] = 0;
  }
  v11 = -1;
  if ( updated >= 0 )
  {
LABEL_7:
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, a2);
    if ( a3 )
      v7 = (struct DirectUI::Element *)*((_DWORD *)ConflictTileElement + 34);
    else
      v7 = (struct DirectUI::Element *)*((_DWORD *)ConflictTileElement + 35);
    *a4 = v7;
  }
}

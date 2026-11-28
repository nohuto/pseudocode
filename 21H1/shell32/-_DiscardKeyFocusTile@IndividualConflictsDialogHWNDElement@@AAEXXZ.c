/*
 * XREFs of ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C34041
 * Callers:
 *     ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UAEXPAVElement@DirectUI@@0@Z @ 0x69C31870 (-OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UAEXPAVElement@DirectUI@@0@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElement@DirectUI@@@Z @ 0x69C3418A (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElem.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z @ 0x69C31E89 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z.c)
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectUI@@_N@Z @ 0x69C3630C (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C367EF (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(struct DirectUI::Element **this)
{
  IndividualConflictsDialogHWNDElement *v2; // ecx
  struct DirectUI::Element *v3; // edi
  unsigned int v5[4]; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  if ( this[67] )
  {
    v5[0] = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, v5);
    v6 = 0;
    if ( this[67] == (struct DirectUI::Element *)1 )
      v3 = this[53];
    else
      v3 = this[55];
    IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(v2, v3, 0);
    IndividualConflictTileElement::ResetTileContentToDiscovering(v3, 0xFFFFFFFF, 0, 0);
    this[67] = 0;
    IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights((IndividualConflictsDialogHWNDElement *)this);
    v6 = 1;
    if ( v5[0] )
      DirectUI::Element::EndDefer((DirectUI::Element *)this, v5[0]);
  }
}

/*
 * XREFs of ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C367EF
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C34041 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C34CDD (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z @ 0x69C36604 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z.c)
 * Callees:
 *     _WPP_SF_DDsDDDD@44 @ 0x69C36D2C (_WPP_SF_DDsDDDD@44.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(IndividualConflictsDialogHWNDElement *this)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  int v5; // edi
  const char *v6; // ecx

  v2 = *((_DWORD *)this + 63);
  if ( *((_DWORD *)this + 67) == 1 )
    --v2;
  v3 = v2 * *((_DWORD *)this + 68);
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 52), v3);
  v4 = *((_DWORD *)this + 62);
  if ( *((_DWORD *)this + 67) )
    ++v4;
  v5 = *((_DWORD *)this + 68) * (*((_DWORD *)this + 60) - v4) - v3;
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 56), v5);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v6 = " - 1 for offscreen tile";
    if ( *((_DWORD *)this + 67) != 1 )
      v6 = word_6984B622;
    WPP_SF_DDsDDDD(
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v3,
      *((_DWORD *)this + 63),
      v6,
      *((_DWORD *)this + 68),
      v5,
      *((_DWORD *)this + 60),
      *((_DWORD *)this + 62));
  }
}

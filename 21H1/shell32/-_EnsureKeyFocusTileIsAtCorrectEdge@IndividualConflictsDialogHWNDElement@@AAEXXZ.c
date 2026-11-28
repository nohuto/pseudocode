/*
 * XREFs of ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C34258
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z @ 0x69C36604 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z.c)
 * Callees:
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectUI@@_N01@Z @ 0x69C364DF (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectU.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(
        IndividualConflictsDialogHWNDElement *this)
{
  int v2; // eax
  int v3; // eax

  v2 = *((_DWORD *)this + 67);
  if ( v2 == 2 )
  {
    if ( *((_DWORD *)this + 65) >= *((_DWORD *)this + 63) )
      return;
    IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
      this,
      *((struct DirectUI::Element **)this + 55),
      1,
      *((struct DirectUI::Element **)this + 53),
      0);
    *((_DWORD *)this + 67) = 1;
    goto LABEL_7;
  }
  if ( v2 == 1 && *((_DWORD *)this + 65) > *((_DWORD *)this + 63) )
  {
    IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
      this,
      *((struct DirectUI::Element **)this + 53),
      1,
      *((struct DirectUI::Element **)this + 55),
      0);
    *((_DWORD *)this + 67) = 2;
LABEL_7:
    v3 = *((_DWORD *)this + 53);
    *((_DWORD *)this + 53) = *((_DWORD *)this + 55);
    *((_DWORD *)this + 55) = v3;
  }
}

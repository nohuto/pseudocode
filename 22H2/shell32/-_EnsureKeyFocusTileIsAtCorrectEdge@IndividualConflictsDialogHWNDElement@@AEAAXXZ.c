/*
 * XREFs of ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18048E23C
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x180491234 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z @ 0x180491078 (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@Direc.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(
        IndividualConflictsDialogHWNDElement *this)
{
  int v1; // eax
  __int64 v3; // rax

  v1 = *((_DWORD *)this + 107);
  if ( v1 == 2 )
  {
    if ( *((_DWORD *)this + 105) >= *((_DWORD *)this + 103) )
      return;
    IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
      this,
      *((struct DirectUI::Element **)this + 45),
      1,
      *((struct DirectUI::Element **)this + 43),
      0);
    *((_DWORD *)this + 107) = 1;
    goto LABEL_7;
  }
  if ( v1 == 1 && *((_DWORD *)this + 105) > *((_DWORD *)this + 103) )
  {
    IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
      this,
      *((struct DirectUI::Element **)this + 43),
      1,
      *((struct DirectUI::Element **)this + 45),
      0);
    *((_DWORD *)this + 107) = 2;
LABEL_7:
    v3 = *((_QWORD *)this + 43);
    *((_QWORD *)this + 43) = *((_QWORD *)this + 45);
    *((_QWORD *)this + 45) = v3;
  }
}

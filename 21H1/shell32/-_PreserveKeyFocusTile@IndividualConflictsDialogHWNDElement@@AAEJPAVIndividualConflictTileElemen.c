/*
 * XREFs of ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEJPAVIndividualConflictTileElement@@KPAPAV2@@Z @ 0x69C35AFA
 * Callers:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C35DCE (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z.c)
 * Callees:
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectUI@@_N01@Z @ 0x69C364DF (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectU.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(
        IndividualConflictsDialogHWNDElement *this,
        struct IndividualConflictTileElement *a2,
        unsigned int a3,
        struct IndividualConflictTileElement **a4)
{
  unsigned int v5; // eax
  int v6; // edx

  v5 = *((_DWORD *)this + 65);
  *a4 = 0;
  if ( v5 >= a3 )
  {
    v6 = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
           this,
           a2,
           1,
           *((struct DirectUI::Element **)this + 55),
           1);
    if ( v6 >= 0 )
    {
      *a4 = (struct IndividualConflictTileElement *)*((_DWORD *)this + 55);
      *((_DWORD *)this + 55) = a2;
      *((_DWORD *)this + 67) = 2;
    }
  }
  else
  {
    v6 = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
           this,
           a2,
           1,
           *((struct DirectUI::Element **)this + 53),
           1);
    if ( v6 >= 0 )
    {
      *a4 = (struct IndividualConflictTileElement *)*((_DWORD *)this + 53);
      *((_DWORD *)this + 53) = a2;
      *((_DWORD *)this + 67) = 1;
    }
  }
  return v6;
}

/*
 * XREFs of ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C35921
 * Callers:
 *     ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69C356CF (-_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElement@DirectUI@@@Z @ 0x69C3418A (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElem.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileElement@@K@Z @ 0x69C34311 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileEleme.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::_OnPageDown(IndividualConflictsDialogHWNDElement *this)
{
  int YOffset; // eax
  unsigned int v3; // esi
  int v4; // edx
  int v5; // edi
  int v6; // edi
  struct IndividualConflictTileElement *ConflictTileElement; // eax
  int v8; // edi
  unsigned int v9; // edx
  unsigned int v10; // [esp+Ch] [ebp-8h]
  struct DirectUI::Element *v11; // [esp+10h] [ebp-4h] BYREF

  YOffset = DirectUI::BaseScrollViewer::GetYOffset(*((DirectUI::BaseScrollViewer **)this + 51));
  v3 = *((_DWORD *)this + 68);
  v4 = v3 * *((_DWORD *)this + 65);
  if ( v4 < YOffset || (v5 = *((_DWORD *)this + 69), v3 + v4 > v5 + YOffset) || (v6 = v5 - v3, YOffset + v6 - v4 < v3) )
  {
    v9 = (v4 + *((_DWORD *)this + 69)) / v3;
    v10 = v9;
    if ( v9 >= *((_DWORD *)this + 60) - 1 )
    {
      v9 = *((_DWORD *)this + 60) - 1;
      v10 = v9;
    }
    v11 = 0;
    IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
      this,
      v9,
      *((_BYTE *)this + 264),
      &v11);
    (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v11 + 84))(v11);
    DirectUI::BaseScrollViewer::SetYOffset(
      *((DirectUI::BaseScrollViewer **)this + 51),
      *((_DWORD *)this + 68) * (v10 + 1) - *((_DWORD *)this + 69));
  }
  else
  {
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, (v6 + YOffset) / v3);
    if ( *((_BYTE *)this + 264) )
      v8 = *((_DWORD *)ConflictTileElement + 34);
    else
      v8 = *((_DWORD *)ConflictTileElement + 35);
    (*(void (__thiscall **)(int))(*(_DWORD *)v8 + 84))(v8);
  }
}

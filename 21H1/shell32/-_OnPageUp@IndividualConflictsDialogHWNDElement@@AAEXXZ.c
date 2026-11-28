/*
 * XREFs of ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C35A17
 * Callers:
 *     ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69C356CF (-_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElement@DirectUI@@@Z @ 0x69C3418A (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AAEXK_NPAPAVElem.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileElement@@K@Z @ 0x69C34311 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileEleme.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::_OnPageUp(IndividualConflictsDialogHWNDElement *this)
{
  int YOffset; // edi
  unsigned int v3; // esi
  int v4; // edx
  struct IndividualConflictTileElement *ConflictTileElement; // eax
  int v6; // edi
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // [esp+Ch] [ebp-8h]
  struct DirectUI::Element *v10; // [esp+10h] [ebp-4h] BYREF

  YOffset = DirectUI::BaseScrollViewer::GetYOffset(*((DirectUI::BaseScrollViewer **)this + 51));
  v3 = *((_DWORD *)this + 68);
  v4 = v3 * *((_DWORD *)this + 65);
  if ( v4 < YOffset || v3 + v4 > YOffset + *((_DWORD *)this + 69) || v4 - YOffset < v3 )
  {
    v7 = *((_DWORD *)this + 69);
    if ( v4 > v7 )
      v8 = (v4 - 1 + v3 - v7) / v3;
    else
      v8 = 0;
    v10 = 0;
    v9 = v8;
    IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
      this,
      v8,
      *((_BYTE *)this + 264),
      &v10);
    (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v10 + 84))(v10);
    DirectUI::BaseScrollViewer::SetYOffset(*((DirectUI::BaseScrollViewer **)this + 51), v9 * *((_DWORD *)this + 68));
  }
  else
  {
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, (YOffset + v3 - 1) / v3);
    if ( *((_BYTE *)this + 264) )
      v6 = *((_DWORD *)ConflictTileElement + 34);
    else
      v6 = *((_DWORD *)ConflictTileElement + 35);
    (*(void (__thiscall **)(int))(*(_DWORD *)v6 + 84))(v6);
  }
}

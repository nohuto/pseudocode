/*
 * XREFs of ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AAEPAVElement@DirectUI@@XZ @ 0x69B254BA
 * Callers:
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z @ 0x69B29C8A (-_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AAEXXZ @ 0x69B2A1E7 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__thiscall COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget(
        DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *v3; // esi
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v5; // edi
  DirectUI::Element *v6; // esi
  unsigned __int16 v7; // ax

  v2 = StrToID(L"eltPauseButton");
  v3 = 0;
  Descendent = DirectUI::Element::FindDescendent(this[19], v2);
  v5 = Descendent;
  if ( Descendent && DirectUI::Element::GetEnabled(Descendent) )
    v3 = v5;
  if ( !v3 )
  {
    v6 = this[19];
    v7 = StrToID(L"eltCancelButton");
    return DirectUI::Element::FindDescendent(v6, v7);
  }
  return v3;
}

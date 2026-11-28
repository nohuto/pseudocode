/*
 * XREFs of ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ @ 0x1803303EC
 * Callers:
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x18033655C (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x180336D50 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget(
        DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *v3; // rbx
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rdi
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax

  v2 = StrToID(L"eltPauseButton");
  v3 = 0LL;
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

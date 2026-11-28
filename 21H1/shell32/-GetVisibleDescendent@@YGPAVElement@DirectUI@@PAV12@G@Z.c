/*
 * XREFs of ?GetVisibleDescendent@@YGPAVElement@DirectUI@@PAV12@G@Z @ 0x69B1DB14
 * Callers:
 *     ?_NavigateToTile@OperationTileArea@@AAEPAVElement@DirectUI@@PAV23@H0@Z @ 0x69B2750B (-_NavigateToTile@OperationTileArea@@AAEPAVElement@DirectUI@@PAV23@H0@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z @ 0x69B29C8A (-_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AAEXXZ @ 0x69B2A1E7 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall GetVisibleDescendent(DirectUI::Element *a1, unsigned __int16 a2)
{
  int v2; // edi
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v4; // esi

  v2 = 0;
  Descendent = DirectUI::Element::FindDescendent(a1, a2);
  v4 = Descendent;
  if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    return v4;
  return (struct DirectUI::Element *)v2;
}

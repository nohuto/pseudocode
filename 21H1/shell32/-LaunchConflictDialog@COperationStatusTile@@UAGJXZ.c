/*
 * XREFs of ?LaunchConflictDialog@COperationStatusTile@@UAGJXZ @ 0x69B1E120
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VConflictItemTile@@@@YGPAVConflictItemTile@@PAVElement@DirectUI@@@Z @ 0x69B1AD19 (--$element_cast@VConflictItemTile@@@@YGPAVConflictItemTile@@PAVElement@DirectUI@@@Z.c)
 *     ?LaunchConflictDialog@ConflictItemTile@@QAEJXZ @ 0x69B1E174 (-LaunchConflictDialog@ConflictItemTile@@QAEJXZ.c)
 */

int __stdcall COperationStatusTile::LaunchConflictDialog(COperationStatusTile *this)
{
  DirectUI::Element *v1; // esi
  int v2; // edi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v5; // eax
  ConflictItemTile *v6; // esi

  v1 = (DirectUI::Element *)*((_DWORD *)this + 16);
  v2 = -2147467259;
  v3 = StrToID(L"IdTileDecideForEach");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = (DirectUI::Element *)element_cast<ConflictItemTile>(Descendent);
  v6 = v5;
  if ( v5 && DirectUI::Element::GetLayoutPos(v5) != -3 )
    return ConflictItemTile::LaunchConflictDialog(v6);
  return v2;
}

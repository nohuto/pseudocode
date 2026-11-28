/*
 * XREFs of ?_ReleaseCopyConflictInterfaces@COperationStatusTile@@AAEXPAVElement@DirectUI@@@Z @ 0x69B2940B
 * Callers:
 *     ?_HandleInterruptComplete@COperationStatusTile@@AAEXXZ @ 0x69B25AD4 (-_HandleInterruptComplete@COperationStatusTile@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$element_cast@VConflictItemTile@@@@YGPAVConflictItemTile@@PAVElement@DirectUI@@@Z @ 0x69B1AD19 (--$element_cast@VConflictItemTile@@@@YGPAVConflictItemTile@@PAVElement@DirectUI@@@Z.c)
 */

void __thiscall COperationStatusTile::_ReleaseCopyConflictInterfaces(
        COperationStatusTile *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // eax
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  int v6; // ecx
  int v7; // ecx

  v2 = StrToID(L"IdTileDecideForEach");
  Descendent = DirectUI::Element::FindDescendent(a2, v2);
  v4 = element_cast<ConflictItemTile>(Descendent);
  v5 = v4;
  if ( v4 )
  {
    v6 = v4[35];
    if ( v6 )
    {
      v4[35] = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    v7 = v5[36];
    if ( v7 )
    {
      v5[36] = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
}

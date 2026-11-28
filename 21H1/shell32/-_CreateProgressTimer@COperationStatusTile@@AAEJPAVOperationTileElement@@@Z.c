/*
 * XREFs of ?_CreateProgressTimer@COperationStatusTile@@AAEJPAVOperationTileElement@@@Z @ 0x69B2395F
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@@Z @ 0x69B23A3A (-_CreateTileElement@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?s_CreateInstance@COperationStatusTileProgressTimer@@SGJPAVElement@DirectUI@@PAPAV1@@Z @ 0x69B2D030 (-s_CreateInstance@COperationStatusTileProgressTimer@@SGJPAVElement@DirectUI@@PAPAV1@@Z.c)
 */

int __thiscall COperationStatusTile::_CreateProgressTimer(COperationStatusTile *this, struct OperationTileElement *a2)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *v4; // [esp+0h] [ebp-4h]
  struct COperationStatusTileProgressTimer **savedregs; // [esp+4h] [ebp+0h]

  v2 = StrToID(L"eltTimeRemaining");
  DirectUI::Element::FindDescendent(a2, v2);
  return COperationStatusTileProgressTimer::s_CreateInstance(v4, savedregs);
}

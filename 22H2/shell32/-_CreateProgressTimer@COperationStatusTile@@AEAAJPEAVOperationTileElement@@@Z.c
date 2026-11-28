/*
 * XREFs of ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x18032DEDC
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x18032E03C (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::_CreateProgressTimer(
        struct COperationStatusTileProgressTimer **this,
        struct OperationTileElement *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = StrToID(L"eltTimeRemaining");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  return COperationStatusTileProgressTimer::s_CreateInstance(Descendent, this + 23);
}

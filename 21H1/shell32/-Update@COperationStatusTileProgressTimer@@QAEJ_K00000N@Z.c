/*
 * XREFs of ?Update@COperationStatusTileProgressTimer@@QAEJ_K00000N@Z @ 0x69B21A07
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UAGJXZ @ 0x69B20330 (-RefreshStatusElements@COperationStatusTile@@UAGJXZ.c)
 * Callees:
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B2C671 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AAEJXZ.c)
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z @ 0x69B2C7AD (-_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z.c)
 */

int __thiscall COperationStatusTileProgressTimer::Update(
        COperationStatusTileProgressTimer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double a8)
{
  unsigned __int64 v10; // [esp-18h] [ebp-28h]
  unsigned __int64 v11; // [esp-8h] [ebp-18h]

  HIDWORD(v10) = this;
  LODWORD(v10) = this;
  COperationStatusTileProgressTimer::_UpdateTimerState(this, a2, a3, a4, v10, a6, v11, a8);
  if ( *((_BYTE *)this + 155) )
    return 0;
  else
    return COperationStatusTileProgressTimer::_UpdateTimeRemaining(this);
}

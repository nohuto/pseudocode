/*
 * XREFs of ?_AlertTimer@COperationStatusTileProgressTimer@@AAEXW4AlertTimerOptions@1@@Z @ 0x69B22367
 * Callers:
 *     ?AlertTimeRemainingCalculation@COperationStatusTile@@UAGJXZ @ 0x69B1C2C0 (-AlertTimeRemainingCalculation@COperationStatusTile@@UAGJXZ.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z @ 0x69B297A3 (-_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z.c)
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z @ 0x69B2C7AD (-_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z.c)
 * Callees:
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AAEXNNINNI@Z @ 0x69B223B6 (-_AlertTimerCore@COperationStatusTileProgressTimer@@AAEXNNINNI@Z.c)
 */

void __thiscall COperationStatusTileProgressTimer::_AlertTimer(COperationStatusTileProgressTimer *this, int a2)
{
  unsigned int savedregs; // [esp+20h] [ebp+0h]

  if ( !*((_BYTE *)this + 155) && !*((_BYTE *)this + 152) || a2 == 1 )
    COperationStatusTileProgressTimer::_AlertTimerCore(
      this,
      COERCE_DOUBLE(0xF0000000FLL),
      0.4,
      0.1,
      0.4,
      0.1,
      savedregs);
}

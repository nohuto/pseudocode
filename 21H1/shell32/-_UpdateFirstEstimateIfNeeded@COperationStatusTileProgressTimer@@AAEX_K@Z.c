/*
 * XREFs of ?_UpdateFirstEstimateIfNeeded@COperationStatusTileProgressTimer@@AAEX_K@Z @ 0x69B2B80A
 * Callers:
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z @ 0x69B2C7AD (-_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusTileProgressTimer::_UpdateFirstEstimateIfNeeded(
        COperationStatusTileProgressTimer *this,
        unsigned __int64 a2)
{
  if ( a2 )
  {
    if ( !*((_QWORD *)this + 17) )
      *((_QWORD *)this + 17) = a2;
  }
}

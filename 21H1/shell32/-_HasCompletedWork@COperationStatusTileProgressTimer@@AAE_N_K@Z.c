/*
 * XREFs of ?_HasCompletedWork@COperationStatusTileProgressTimer@@AAE_N_K@Z @ 0x69B25BF4
 * Callers:
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z @ 0x69B2C7AD (-_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall COperationStatusTileProgressTimer::_HasCompletedWork(
        COperationStatusTileProgressTimer *this,
        unsigned __int64 a2)
{
  return a2 > *((_QWORD *)this + 7);
}

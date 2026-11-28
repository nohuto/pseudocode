/*
 * XREFs of ?_ShouldUpdateTimeRemainingEstimate@COperationStatusTileProgressTimer@@AAE_N_K000@Z @ 0x69B2AE71
 * Callers:
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B2C671 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AAEJXZ.c)
 * Callees:
 *     s_ShouldUpdate @ 0x69B2D577 (s_ShouldUpdate.c)
 *     ?ShouldUpdateEstimates@@YGH_K000@Z @ 0x69BC07E8 (-ShouldUpdateEstimates@@YGH_K000@Z.c)
 */

int __thiscall COperationStatusTileProgressTimer::_ShouldUpdateTimeRemainingEstimate(
        COperationStatusTileProgressTimer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  int v6; // [esp-Ch] [ebp-Ch]
  int v7; // [esp-8h] [ebp-8h]
  char *v8; // [esp-4h] [ebp-4h]

  v8 = (char *)this + 40;
  v7 = *((_DWORD *)this + 11);
  v6 = *((_DWORD *)this + 10);
  ShouldUpdateEstimates(a2, a3, a4, a5);
  return s_ShouldUpdate(v6, v7, v8);
}

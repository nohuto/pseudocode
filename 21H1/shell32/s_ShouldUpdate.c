/*
 * XREFs of s_ShouldUpdate @ 0x69B2D577
 * Callers:
 *     ?_ShouldUpdateTimeRemainingEstimate@COperationStatusTileProgressTimer@@AAE_N_K000@Z @ 0x69B2AE71 (-_ShouldUpdateTimeRemainingEstimate@COperationStatusTileProgressTimer@@AAE_N_K000@Z.c)
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z @ 0x69B2B660 (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z @ 0x69B2CC02 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall s_ShouldUpdate(unsigned int a1, int a2, ULONGLONG a3, ULONGLONG *a4)
{
  ULONGLONG TickCount64; // rax
  char v6; // cl
  bool v9; // [esp+13h] [ebp-1h]

  v9 = a2 == 1;
  *a4 = a3;
  TickCount64 = GetTickCount64();
  v6 = v9;
  if ( a2 == 1 )
    goto LABEL_5;
  if ( a3 < TickCount64 )
  {
    v6 = v9;
    if ( TickCount64 - a3 >= a1 )
    {
      v6 = 1;
LABEL_5:
      *a4 = TickCount64;
    }
  }
  return v6;
}

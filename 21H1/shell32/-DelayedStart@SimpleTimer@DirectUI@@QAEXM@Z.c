/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x69B1CD01
 * Callers:
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AAEXXZ @ 0x69B22273 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_StartAnimationTimer@COperationStatusService@@AAEXXZ @ 0x69B2B0B3 (-_StartAnimationTimer@COperationStatusService@@AAEXXZ.c)
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2B0CF (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2B12F (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x69B21906 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 */

void __thiscall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float a2)
{
  int v3; // eax
  double v4; // st7
  _DWORD v5[8]; // [esp+8h] [ebp-24h] BYREF

  DirectUI::SimpleTimer::Stop(this);
  v5[0] = 32;
  memset(&v5[1], 0, 0x1Cu);
  v3 = *((_DWORD *)this + 3);
  v5[5] = -1;
  *(float *)&v5[1] = a2;
  *(float *)&v5[2] = 0.0;
  v4 = *((float *)this + 2);
  v5[4] = v3;
  *(float *)&v5[3] = v4;
  v5[6] = DirectUI::SimpleTimer::s_ActionCallback;
  v5[7] = this;
  *(_DWORD *)this = CreateAction(v5);
}

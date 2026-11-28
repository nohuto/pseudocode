/*
 * XREFs of ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2B12F
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5 (-_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     DirectUI::SimpleTimer::SetHandler__lambda_6941fc2d1d1dc6ca7f95217b50d47017___ @ 0x69B1AB25 (DirectUI--SimpleTimer--SetHandler__lambda_6941fc2d1d1dc6ca7f95217b50d47017___.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x69B1CD01 (-DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_StartUpdatingRefresh(COperationStatusTileRateChart *this)
{
  void **v2; // ecx
  int v3; // edi
  int v4; // eax
  COperationStatusTileRateChart *v6; // [esp+Ch] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 501) == 1 )
  {
    v3 = 0;
  }
  else
  {
    v2 = (void **)*((_DWORD *)this + 500);
    v6 = this;
    v3 = DirectUI::SimpleTimer::SetHandler__lambda_6941fc2d1d1dc6ca7f95217b50d47017___(v2, &v6);
  }
  if ( v3 >= 0 )
  {
    v4 = *((_DWORD *)this + 500);
    *((_DWORD *)this + 501) = 1;
    *(float *)(v4 + 8) = 0.066;
    DirectUI::SimpleTimer::DelayedStart(
      *((DirectUI::SimpleTimer **)this + 500),
      *(float *)(*((_DWORD *)this + 500) + 8));
  }
  return v3;
}

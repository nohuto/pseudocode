/*
 * XREFs of ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2B0CF
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1CFC6 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 * Callees:
 *     DirectUI::SimpleTimer::SetHandler__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___ @ 0x69B1AB72 (DirectUI--SimpleTimer--SetHandler__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x69B1CD01 (-DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_StartIndeterminateRefresh(COperationStatusTileRateChart *this)
{
  void **v2; // ecx
  int v3; // edi
  int v4; // eax
  COperationStatusTileRateChart *v6; // [esp+Ch] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 501) == 2 )
  {
    v3 = 0;
  }
  else
  {
    v2 = (void **)*((_DWORD *)this + 500);
    v6 = this;
    v3 = DirectUI::SimpleTimer::SetHandler__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___(v2, &v6);
  }
  if ( v3 >= 0 )
  {
    v4 = *((_DWORD *)this + 500);
    *((_DWORD *)this + 501) = 2;
    *(float *)(v4 + 8) = 0.022000002;
    DirectUI::SimpleTimer::DelayedStart(
      *((DirectUI::SimpleTimer **)this + 500),
      *(float *)(*((_DWORD *)this + 500) + 8));
  }
  return v3;
}

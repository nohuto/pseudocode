/*
 * XREFs of ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AAEXXZ @ 0x69B2C3C0
 * Callers:
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z @ 0x69B2C7AD (-_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z.c)
 * Callees:
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?IsMinimumGranularityForEstimate@@YGH_K@Z @ 0x69BBFD13 (-IsMinimumGranularityForEstimate@@YGH_K@Z.c)
 */

void __thiscall COperationStatusTileProgressTimer::_UpdateSustainedState(COperationStatusTileProgressTimer *this)
{
  int v2; // eax
  double v3; // st7

  if ( *((_BYTE *)this + 153) )
  {
    v2 = IsMinimumGranularityForEstimate(*((_QWORD *)this + 13) / 3uLL);
    if ( *((_BYTE *)this + 157) )
    {
      if ( v2 && !*((_BYTE *)this + 152) )
      {
        v3 = 0.1;
        *((_DWORD *)this + 2) = 0;
        *((double *)this + 9) = 0.1;
        *((_BYTE *)this + 157) = 0;
        goto LABEL_10;
      }
    }
    else if ( !v2 && !*((_BYTE *)this + 152) && *((_DWORD *)this + 2) > 0x1F40u )
    {
      *((double *)this + 9) = 0.1;
      v3 = 0.05;
      *((_BYTE *)this + 157) = 1;
LABEL_10:
      *((double *)this + 14) = v3;
    }
  }
}

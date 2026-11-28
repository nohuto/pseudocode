/*
 * XREFs of ?GetNext@CFilterSmoother@@QAENN@Z @ 0x69C36F42
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z @ 0x69B22AF3 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z.c)
 *     ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AAEXN@Z @ 0x69B2487F (-_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AAEXN@Z.c)
 * Callees:
 *     ?_UpdateFifoArray@CFilterSmoother@@AAEXNPAV?$CLocalSimpleArray@N$0PPPPPPPO@@@@Z @ 0x69C3724B (-_UpdateFifoArray@CFilterSmoother@@AAEXNPAV-$CLocalSimpleArray@N$0PPPPPPPO@@@@Z.c)
 */

double __thiscall CFilterSmoother::GetNext(CFilterSmoother *this, double a2)
{
  _DWORD *v3; // ebx
  unsigned int v4; // edi
  double v5; // st7
  unsigned int v6; // edx
  int v7; // eax
  int v8; // ebx
  char v9; // cl
  double v10; // st7
  double v12; // [esp+14h] [ebp-10h]

  v12 = a2;
  v3 = (_DWORD *)((char *)this + 36);
  CFilterSmoother::_UpdateFifoArray((int)this + 36, a2);
  v4 = *((_DWORD *)this + 4);
  if ( *((_DWORD *)this + 10) < v4 )
  {
    v10 = a2;
  }
  else
  {
    v5 = 0.0;
    v6 = 0;
    if ( v4 )
    {
      v7 = *(_DWORD *)this;
      v8 = *v3 - *(_DWORD *)this;
      v9 = *((_BYTE *)this + 32);
      do
      {
        v5 = v5 + *(double *)(v8 + v7 + 8 * v6) * *(double *)(v7 + 8 * v6);
        if ( v9 && v6 < v4 - 1 )
        {
          v9 = *((_BYTE *)this + 32);
          v5 = v5 + *(double *)(*((_DWORD *)this + 13) + 8 * v6) * *(double *)(*((_DWORD *)this + 1) + 8 * v6);
        }
        v7 = *(_DWORD *)this;
        ++v6;
      }
      while ( v6 < v4 );
    }
    v10 = v5 * *((double *)this + 3);
    v12 = v10;
  }
  if ( *((_BYTE *)this + 32) )
    CFilterSmoother::_UpdateFifoArray((int)this + 52, v10);
  return v12;
}

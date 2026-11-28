/*
 * XREFs of ?_CreateRefreshTimer@COperationStatusTileRateChart@@AAEJXZ @ 0x69B239F6
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_CreateRefreshTimer(COperationStatusTileRateChart *this)
{
  float *v2; // eax
  int v3; // ecx

  v2 = (float *)operator new(0x10u);
  v3 = 0;
  if ( v2 )
  {
    v2[3] = NAN;
    v2[2] = 0.016000001;
    *v2 = 0.0;
    v2[1] = 0.0;
  }
  else
  {
    v2 = 0;
  }
  if ( !v2 )
    return -2147024882;
  *((_DWORD *)this + 500) = v2;
  return v3;
}

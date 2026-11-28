/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_6941fc2d1d1dc6ca7f95217b50d47017___ @ 0x69B1AB25
 * Callers:
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2B12F (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::SetHandler__lambda_6941fc2d1d1dc6ca7f95217b50d47017___(void **this, _DWORD *a2)
{
  _DWORD *v3; // eax

  operator delete(this[1]);
  v3 = operator new(8u);
  if ( v3 )
  {
    *v3 = off_69821514;
    v3[1] = *a2;
  }
  else
  {
    v3 = 0;
  }
  this[1] = v3;
  return v3 != 0 ? 0 : -2147024882;
}

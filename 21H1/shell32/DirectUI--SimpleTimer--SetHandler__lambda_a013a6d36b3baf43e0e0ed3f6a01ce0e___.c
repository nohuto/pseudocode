/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___ @ 0x69B1AB72
 * Callers:
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2B0CF (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::SetHandler__lambda_a013a6d36b3baf43e0e0ed3f6a01ce0e___(void **this, _DWORD *a2)
{
  _DWORD *v3; // eax

  operator delete(this[1]);
  v3 = operator new(8u);
  if ( v3 )
  {
    *v3 = &off_6982151C;
    v3[1] = *a2;
  }
  else
  {
    v3 = 0;
  }
  this[1] = v3;
  return v3 != 0 ? 0 : -2147024882;
}

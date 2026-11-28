/*
 * XREFs of sub_1805AA000 @ 0x1805AA000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805AA000(__int64 a1, double a2, double a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a3 > 0.000001 )
  {
    if ( a2 <= 0.000001 )
    {
      if ( fabs(a2 - 0.0) >= 0.000001 )
        return result;
      result = 0LL;
      *(_QWORD *)(a1 + 24) = 0LL;
    }
    else
    {
      *(double *)(a1 + 24) = a2;
      result = 0LL;
    }
    *(double *)(a1 + 32) = a3;
  }
  return result;
}

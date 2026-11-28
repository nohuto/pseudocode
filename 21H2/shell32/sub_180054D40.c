/*
 * XREFs of sub_180054D40 @ 0x180054D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180054D40(float *a1, float *a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( (int)a1[1] + 10000 * (int)*a1 >= (int)a2[1] + 10000 * (int)*a2 )
    return 1LL;
  return result;
}

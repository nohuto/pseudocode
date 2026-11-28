/*
 * XREFs of sub_1804BB2B0 @ 0x1804BB2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_1800C70F0 @ 0x1800C70F0 (sub_1800C70F0.c)
 *     sub_1804BC308 @ 0x1804BC308 (sub_1804BC308.c)
 */

__int64 __fastcall sub_1804BB2B0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    result = sub_1800C70F0(a1);
    if ( (int)result >= 0 )
    {
      result = sub_1804BC308(a1);
      if ( (int)result >= 0 )
        return sub_1800358A8(*(char **)(a1 + 120), a2);
    }
  }
  return result;
}

/*
 * XREFs of sub_180587518 @ 0x180587518
 * Callers:
 *     sub_18007AA94 @ 0x18007AA94 (sub_18007AA94.c)
 * Callees:
 *     sub_1805875C4 @ 0x1805875C4 (sub_1805875C4.c)
 *     sub_1805877C0 @ 0x1805877C0 (sub_1805877C0.c)
 */

__int64 __fastcall sub_180587518(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
  {
    result = sub_1805877C0(a1, a2);
  }
  else
  {
    if ( !a3 && !a4 && !a5 )
      return result;
    result = sub_1805875C4();
  }
  if ( (int)result >= 0 && (a3 || a4 || a5) )
  {
    result = sub_1805877C0(a1, a3);
    if ( (int)result >= 0 && (a4 || a5) )
    {
      result = sub_1805877C0(a1, a4);
      if ( (int)result >= 0 )
      {
        if ( a5 )
          return sub_1805877C0(a1, a5);
      }
    }
  }
  return result;
}

/*
 * XREFs of sub_18041EA10 @ 0x18041EA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042008C @ 0x18042008C (sub_18042008C.c)
 */

__int64 __fastcall sub_18041EA10(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  char v6; // [rsp+28h] [rbp-20h]

  result = 0LL;
  if ( a2 != 2 )
  {
    v6 = 0;
    v5 = 6LL;
    if ( a2 != 1 )
      v5 = 3LL;
    return sub_18042008C(3LL, a3, v5, 0LL, 0, v6, 0);
  }
  return result;
}

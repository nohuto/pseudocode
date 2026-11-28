/*
 * XREFs of sub_18047A8E0 @ 0x18047A8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802B9310 @ 0x1802B9310 (sub_1802B9310.c)
 *     sub_18047B804 @ 0x18047B804 (sub_18047B804.c)
 */

__int64 __fastcall sub_18047A8E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 result; // rax

  v3 = a3;
  v4 = a2;
  v5 = a1;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 && *(_WORD *)a2 == 15 )
  {
    result = sub_18047B804();
    if ( (int)result < 0 )
      return result;
    a3 = v3;
    a2 = v4;
    a1 = v5;
  }
  return sub_1802B9310(a1, a2, a3);
}

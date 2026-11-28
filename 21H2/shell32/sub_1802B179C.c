/*
 * XREFs of sub_1802B179C @ 0x1802B179C
 * Callers:
 *     sub_1802AF610 @ 0x1802AF610 (sub_1802AF610.c)
 *     sub_1802AF638 @ 0x1802AF638 (sub_1802AF638.c)
 *     sub_1802B2EC0 @ 0x1802B2EC0 (sub_1802B2EC0.c)
 * Callees:
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     sub_1802AF728 @ 0x1802AF728 (sub_1802AF728.c)
 */

_BOOL8 __fastcall sub_1802B179C(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  _BOOL8 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = 0LL;
      do
      {
        sub_1802AF728(v4 + *(_QWORD *)a1);
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    result = sub_1800664A4(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}

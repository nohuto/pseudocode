/*
 * XREFs of sub_18027A8D0 @ 0x18027A8D0
 * Callers:
 *     sub_1800C7810 @ 0x1800C7810 (sub_1800C7810.c)
 * Callees:
 *     sub_18005609C @ 0x18005609C (sub_18005609C.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 */

__int64 __fastcall sub_18027A8D0(__int64 a1, int **a2, __int64 a3)
{
  __int64 v5; // rax

  v5 = sub_18005609C(a1, a2, 0LL, 255, a3);
  if ( !v5 )
    return sub_1800FE694((__int64 *)a2, a3);
  if ( a3 )
    *(_DWORD *)(v5 + 4) |= *(_DWORD *)(a3 + 4);
  return 1LL;
}

/*
 * XREFs of sub_180262B24 @ 0x180262B24
 * Callers:
 *     sub_180263790 @ 0x180263790 (sub_180263790.c)
 *     sub_180265680 @ 0x180265680 (sub_180265680.c)
 * Callees:
 *     sub_180230CAC @ 0x180230CAC (sub_180230CAC.c)
 */

__int64 __fastcall sub_180262B24(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // rax
  int v5; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a2 + 2 * v3) );
  return sub_180230CAC(a1, a2, 2 * (int)v3 + 2, 0LL, v5, a3, 8);
}

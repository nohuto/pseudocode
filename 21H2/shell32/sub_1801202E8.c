/*
 * XREFs of sub_1801202E8 @ 0x1801202E8
 * Callers:
 *     sub_1801203C0 @ 0x1801203C0 (sub_1801203C0.c)
 * Callees:
 *     sub_180120294 @ 0x180120294 (sub_180120294.c)
 *     sub_180120374 @ 0x180120374 (sub_180120374.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801202E8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rdi

  for ( i = a2; i != a3; i += 64LL )
  {
    sub_180120374(a4, i);
    a4 += 64LL;
  }
  sub_180120294(a4, a4);
  return a4;
}

/*
 * XREFs of sub_1802CA7C0 @ 0x1802CA7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CB788 @ 0x1802CB788 (sub_1802CB788.c)
 */

__int64 __fastcall sub_1802CA7C0(int a1, int a2, int a3, __int64 a4)
{
  int v4; // r9d

  v4 = a3;
  LOBYTE(a3) = 1;
  return sub_1802CB788(a1, a2, a3, v4, a4);
}

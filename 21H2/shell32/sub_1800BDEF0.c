/*
 * XREFs of sub_1800BDEF0 @ 0x1800BDEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BDF40 @ 0x1800BDF40 (sub_1800BDF40.c)
 *     sub_1800BDFC0 @ 0x1800BDFC0 (sub_1800BDFC0.c)
 */

__int64 __fastcall sub_1800BDEF0(__int64 a1, int a2)
{
  __int64 v2; // rdi

  v2 = a1 - 328;
  sub_1800BDFC0(a1 - 328, a2 != 0 ? 3 : 1);
  *(_DWORD *)(a1 + 788) = 0;
  sub_1800BDF40(v2, 1LL);
  return 0LL;
}

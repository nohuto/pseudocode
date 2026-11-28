/*
 * XREFs of sub_1800199A0 @ 0x1800199A0
 * Callers:
 *     sub_18001991C @ 0x18001991C (sub_18001991C.c)
 *     sub_180261188 @ 0x180261188 (sub_180261188.c)
 *     sub_180453478 @ 0x180453478 (sub_180453478.c)
 *     sub_180454734 @ 0x180454734 (sub_180454734.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_1800199A0(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_1800C51B0(24LL);
  *a1 = v2;
  return v2 != 0;
}

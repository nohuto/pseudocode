/*
 * XREFs of sub_180020D10 @ 0x180020D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002185C @ 0x18002185C (sub_18002185C.c)
 *     sub_180023FA0 @ 0x180023FA0 (sub_180023FA0.c)
 */

__int64 __fastcall sub_180020D10(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 224;
  sub_180023FA0(a1 - 224, 1LL);
  sub_18002185C(v1);
  return 0LL;
}

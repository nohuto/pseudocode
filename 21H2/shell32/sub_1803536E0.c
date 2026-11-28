/*
 * XREFs of sub_1803536E0 @ 0x1803536E0
 * Callers:
 *     sub_180350FA0 @ 0x180350FA0 (sub_180350FA0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1803536E0(__int64 a1, HMENU a2, UINT a3, int a4)
{
  return EnableMenuItem(a2, a3, a4 == 0 ? 3 : 0);
}

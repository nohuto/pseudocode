/*
 * XREFs of sub_1800D4580 @ 0x1800D4580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4604 @ 0x1800D4604 (sub_1800D4604.c)
 *     sub_1800D53AC @ 0x1800D53AC (sub_1800D53AC.c)
 */

__int64 __fastcall sub_1800D4580(__int64 a1, IUnknown *a2)
{
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  sub_1800D53AC(a1 - 208, a2 != 0LL);
  sub_1800D4604(a1 - 208);
  return 0LL;
}

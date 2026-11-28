/*
 * XREFs of sub_1801E12E0 @ 0x1801E12E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_1801E12E0(__int64 a1, IUnknown *a2)
{
  sub_180034C40((__int64 *)(a1 + 72));
  IUnknown_Set((IUnknown **)(a1 + 64), a2);
  return 0LL;
}

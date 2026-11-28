/*
 * XREFs of sub_1804170A0 @ 0x1804170A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_1804170A0(__int64 a1, IUnknown *a2)
{
  sub_180034C40((__int64 *)(a1 + 104));
  IUnknown_Set((IUnknown **)(a1 + 96), a2);
  return 0LL;
}

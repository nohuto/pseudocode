/*
 * XREFs of sub_1800E6FC0 @ 0x1800E6FC0
 * Callers:
 *     sub_18006ABE0 @ 0x18006ABE0 (sub_18006ABE0.c)
 *     sub_1800E6E64 @ 0x1800E6E64 (sub_1800E6E64.c)
 *     sub_1800E7214 @ 0x1800E7214 (sub_1800E7214.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E6FC0(__int64 a1, IUnknown *a2)
{
  IUnknown_SetSite(*(IUnknown **)(a1 + 56), a2);
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}

/*
 * XREFs of sub_1802A7F30 @ 0x1802A7F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A7F30(__int64 a1, IUnknown *a2)
{
  IUnknown_SetSite(*(IUnknown **)(a1 + 32), a2);
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}

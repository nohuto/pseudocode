/*
 * XREFs of sub_180385450 @ 0x180385450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180385450(__int64 a1, IUnknown *a2)
{
  IUnknown_Set((IUnknown **)(a1 + 32), a2);
  IUnknown_SetSite(*(IUnknown **)(a1 + 24), a2);
  return 0LL;
}

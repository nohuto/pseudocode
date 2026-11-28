/*
 * XREFs of sub_180385400 @ 0x180385400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180385400(__int64 a1, IUnknown *a2)
{
  IUnknown_SetSite(*(IUnknown **)(a1 + 16), a2);
  IUnknown_SetSite(*(IUnknown **)(a1 + 24), a2);
  return 0LL;
}

/*
 * XREFs of sub_18006A640 @ 0x18006A640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006A640(__int64 a1, IUnknown *a2)
{
  IUnknown_SetSite(*(IUnknown **)(a1 + 80), a2);
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}

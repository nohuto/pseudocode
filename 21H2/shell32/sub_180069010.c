/*
 * XREFs of sub_180069010 @ 0x180069010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180069010(__int64 a1, const IID *a2, void **a3)
{
  return IUnknown_GetSite(*(IUnknown **)(a1 + 24), a2, a3);
}
